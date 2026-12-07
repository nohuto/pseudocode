/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // rbp
  unsigned int v11; // eax
  SIZE_T v12; // rdx
  struct in_addr *Pool2; // rax
  __int64 v14; // r8
  struct in_addr *v15; // rbx
  struct in_addr *v16; // r15
  char *v17; // r13
  char *v18; // rax
  __int64 v19; // rdx
  struct in_addr *v20; // r14
  NTSTATUS v21; // eax
  unsigned __int32 v22; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  v5 = 0;
  if ( a3 && (v7 = (const WCHAR *)(a3 + 12), v8 = (const WCHAR *)(a3 + 12), *(_WORD *)(a3 + 12)) )
  {
    do
    {
      v4 = RtlIpv4StringToAddressW(v8, 1u, &Terminator, &Addr);
      if ( v4 < 0 )
      {
        goto LABEL_2;
      }
      if ( *Terminator )
      {
        v4 = STATUS_UNSUCCESSFUL;
        goto LABEL_2;
      }
      v8 = Terminator + 1;
      ++v5;
    }
    while ( Terminator[1] );
    if ( !v5 )
    {
      goto LABEL_2;
    }
    v9 = 16LL * v5;
    v10 = v5;
    if ( v9 > 0xFFFFFFFF
      || (v11 = v9 + 32, (unsigned int)v9 >= 0xFFFFFFE0)
      || 28 * (unsigned __int64)v5 > 0xFFFFFFFF
      || (v12 = v11 + 28 * v5, (unsigned int)v12 < v11) )
    {
      v4 = STATUS_INTEGER_OVERFLOW;
LABEL_29:
      v3 = a2;
      goto LABEL_2;
    }
    Pool2 = (struct in_addr *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'fiPI');
    v15 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv4 registry sync args (IPNG)");
      }
      v4 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_29;
    }
    v16 = Pool2 + 8;
    v17 = (char *)&Pool2[v9 / 4 + 8];
    v18 = v17 + 8;
    v19 = v5;
    do
    {
      *((_QWORD *)v18 - 1) = -1LL;
      *((_WORD *)v18 + 4) = -1;
      *((_WORD *)v18 + 8) = -1;
      *(_DWORD *)v18 = 16;
      *((_DWORD *)v18 + 1) = 16;
      *((_DWORD *)v18 + 3) = -1;
      v18 += 28;
      --v19;
    }
    while ( v19 );
    v20 = v16 + 2;
    do
    {
      v21 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v20);
      v20 += 4;
      v7 = Terminator + 1;
      v22 = v21;
      --v10;
    }
    while ( v10 );
    v15[2].S_un.S_addr = 16;
    *(_QWORD *)&v15->S_un.S_un_b.s_b1 = v16;
    v15[6].S_un.S_addr = 28;
    *(_QWORD *)&v15[4].S_un.S_un_b.s_b1 = v17;
    v15[7].S_un.S_addr = v5;
    *a2 = v15;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v21);
    }
    return v22;
  }
  else
  {
LABEL_2:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
