/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, struct in_addr **a2, __int64 a3)
{
  struct in_addr **v3; // r14
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  SIZE_T v13; // rdx
  struct in_addr *Pool2; // rax
  int v15; // edx
  __int64 v16; // r8
  struct in_addr *v17; // rbx
  struct in_addr *v18; // rbp
  char *v19; // r14
  struct in_addr *v20; // r12
  NTSTATUS v21; // eax
  unsigned __int32 v22; // edi
  struct in_addr Addr; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  LODWORD(v5) = 0;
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
      v5 = (unsigned int)(v5 + 1);
    }
    while ( Terminator[1] );
    if ( !(_DWORD)v5 )
    {
      goto LABEL_2;
    }
    v9 = (unsigned int)v5;
    v10 = 48 * v5;
    if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF
      || (v11 = v10 + 32, (unsigned int)v10 >= 0xFFFFFFE0)
      || (v12 = 32LL * (unsigned int)v5, v12 > 0xFFFFFFFF)
      || (v13 = v11 + (unsigned int)v12, (unsigned int)v13 < v11) )
    {
      v4 = STATUS_INTEGER_OVERFLOW;
LABEL_27:
      v3 = a2;
      goto LABEL_2;
    }
    Pool2 = (struct in_addr *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'fiPI');
    v17 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"IPv4 registry sync args (IPNG)");
      }
      v4 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_27;
    }
    v18 = Pool2 + 8;
    v19 = (char *)&Pool2[(unsigned __int64)v10 / 4 + 8];
    LOBYTE(v15) = -1;
    memset(v19, v15, 32LL * (unsigned int)v5);
    v20 = v18 + 10;
    do
    {
      v21 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, v20);
      v20 += 12;
      v7 = Terminator + 1;
      v22 = v21;
      --v9;
    }
    while ( v9 );
    v17[2].S_un.S_addr = 48;
    *(_QWORD *)&v17->S_un.S_un_b.s_b1 = v18;
    v17[6].S_un.S_addr = 32;
    *(_QWORD *)&v17[4].S_un.S_un_b.s_b1 = v19;
    v17[7].S_un.S_addr = v5;
    *a2 = v17;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v21);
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
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
