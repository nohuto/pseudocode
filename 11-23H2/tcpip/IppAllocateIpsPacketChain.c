/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C0196018
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0194EE0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1C0195040 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C0195120 (IpIpsProviderL2ForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
          v1);
      }
      return 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(66LL, 56 * (v1 + 128), 1884508233LL);
    if ( !Pool2 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPS packet chain (IPNG)");
      return 0LL;
    }
    memmove(Pool2, *(const void **)(a1 + 24), 56LL * *(unsigned __int16 *)(a1 + 38));
    v7 = *(void **)(a1 + 24);
    if ( v7 != (void *)(a1 + 48) )
      ExFreePoolWithTag(v7, 0);
    v8 = 0;
    do
    {
      v9 = 56LL * v8;
      v10 = &Pool2[v9 + 8];
      if ( !*(_QWORD *)v10 )
        *(_QWORD *)&Pool2[v9 + 16] = v10;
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
