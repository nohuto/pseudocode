/*
 * XREFs of IppAllocateIpsPacketChain
 * Callers:
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderInjectPackets
 *     IpIpsProviderL2ForwardPackets
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     WPP_SF_d
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  __int64 v1; // r8
  int v3; // ecx
  char *Pool2; // rdi
  __int64 v5; // r8
  void *v7; // rcx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  char *v10; // rax
  unsigned int v11; // eax
  unsigned __int16 v12; // cx

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = *(unsigned __int16 *)(a1 + 36);
  if ( v3 == (_DWORD)v1 - 1 )
  {
    if ( (unsigned __int16)v1 > 0xFF7Fu )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids, v1);
      }
      return 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 56 * (v1 + 128), 'pSPI');
    if ( !Pool2 )
    {
      if ( (unk_1C0222703 & 0x80) != 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPS packet chain (IPNG)");
      }
      return 0LL;
    }
    memmove(Pool2, *(const void **)(a1 + 24), 56LL * *(unsigned __int16 *)(a1 + 38));
    v7 = *(void **)(a1 + 24);
    if ( v7 != (void *)(a1 + 48) )
    {
      ExFreePoolWithTag(v7, 0);
    }
    v8 = 0;
    do
    {
      v9 = 56LL * v8;
      v10 = &Pool2[v9 + 8];
      if ( !*(_QWORD *)v10 )
      {
        *(_QWORD *)&Pool2[v9 + 16] = v10;
      }
      v11 = *(unsigned __int16 *)(a1 + 36);
      ++v8;
    }
    while ( v8 <= v11 );
    *(_WORD *)(a1 + 38) += 128;
    LOWORD(v3) = v11;
    *(_QWORD *)(a1 + 24) = Pool2;
  }
  v12 = v3 + 1;
  *(_WORD *)(a1 + 36) = v12;
  return *(_QWORD *)(a1 + 24) + 56LL * v12;
}
