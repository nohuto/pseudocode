/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C00A3490
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // r14
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // rbp
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 Pool2; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  struct in_addr *v16; // r15
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  struct in_addr *v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // edi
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
        goto LABEL_2;
      if ( *Terminator )
      {
        v4 = -1073741823;
        goto LABEL_2;
      }
      v8 = Terminator + 1;
      ++v5;
    }
    while ( Terminator[1] );
    if ( !v5 )
      goto LABEL_2;
    v9 = 16LL * v5;
    v10 = v5;
    if ( v9 > 0xFFFFFFFF
      || (v11 = v9 + 32, (unsigned int)v9 >= 0xFFFFFFE0)
      || 28 * (unsigned __int64)v5 > 0xFFFFFFFF
      || (v12 = v11 + 28 * v5, (unsigned int)v12 < v11) )
    {
      v4 = -1073741675;
LABEL_29:
      v3 = a2;
      goto LABEL_2;
    }
    Pool2 = ExAllocatePool2(64LL, v12, 1718177865LL);
    v15 = Pool2;
    if ( !Pool2 )
    {
      if ( byte_1C0221743 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPv4 registry sync args (IPNG)");
      v4 = -1073741670;
      goto LABEL_29;
    }
    v16 = (struct in_addr *)(Pool2 + 32);
    v17 = v9 + Pool2 + 32;
    v18 = v17 + 8;
    v19 = v5;
    do
    {
      *(_QWORD *)(v18 - 8) = -1LL;
      *(_WORD *)(v18 + 8) = -1;
      *(_WORD *)(v18 + 16) = -1;
      *(_DWORD *)v18 = 16;
      *(_DWORD *)(v18 + 4) = 16;
      *(_DWORD *)(v18 + 12) = -1;
      v18 += 28LL;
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
    *(_DWORD *)(v15 + 8) = 16;
    *(_QWORD *)v15 = v16;
    *(_DWORD *)(v15 + 24) = 28;
    *(_QWORD *)(v15 + 16) = v17;
    *(_DWORD *)(v15 + 28) = v5;
    *a2 = v15;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v21);
    }
    return v22;
  }
  else
  {
LABEL_2:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        (unsigned int)v4);
    }
    *v3 = 0LL;
    return (unsigned int)v4;
  }
}
