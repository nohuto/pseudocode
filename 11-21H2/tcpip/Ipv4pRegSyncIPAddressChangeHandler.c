/*
 * XREFs of Ipv4pRegSyncIPAddressChangeHandler @ 0x1C00AB2A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pRegSyncIPAddressChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  unsigned int v5; // esi
  const WCHAR *v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 Pool2; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  struct in_addr *v15; // r15
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  struct in_addr *v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // edi
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF
  PCWSTR S; // [rsp+78h] [rbp+20h]

  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  v5 = 0;
  if ( a3 )
  {
    v7 = (const WCHAR *)(a3 + 12);
    S = (PCWSTR)(a3 + 12);
    if ( *(_WORD *)(a3 + 12) )
    {
      while ( 1 )
      {
        v4 = RtlIpv4StringToAddressW(v7, 1u, &Terminator, &Addr);
        if ( v4 < 0 )
          break;
        if ( *Terminator )
        {
          v4 = -1073741823;
          break;
        }
        v7 = Terminator + 1;
        ++v5;
        if ( !Terminator[1] )
        {
          if ( !v5 )
            break;
          v8 = 16LL * v5;
          v9 = v5;
          if ( v8 > 0xFFFFFFFF
            || (v10 = v8 + 32, (unsigned int)v8 >= 0xFFFFFFE0)
            || 28 * (unsigned __int64)v5 > 0xFFFFFFFF
            || (v11 = 28 * v5 + v10, (unsigned int)v11 < v10) )
          {
            v4 = -1073741675;
            break;
          }
          Pool2 = ExAllocatePool2(64LL, v11, 1718177865LL);
          v14 = Pool2;
          if ( !Pool2 )
          {
            if ( byte_1C0219083 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v13,
                L"IPv4 registry sync args (IPNG)");
            v4 = -1073741670;
            break;
          }
          v15 = (struct in_addr *)(Pool2 + 32);
          v16 = v8 + Pool2 + 32;
          v17 = v16 + 8;
          v18 = v5;
          do
          {
            *(_QWORD *)(v17 - 8) = -1LL;
            *(_WORD *)(v17 + 8) = -1;
            *(_WORD *)(v17 + 16) = -1;
            *(_DWORD *)v17 = 16;
            *(_DWORD *)(v17 + 4) = 16;
            *(_DWORD *)(v17 + 12) = -1;
            v17 += 28LL;
            --v18;
          }
          while ( v18 );
          v19 = S;
          v20 = v15 + 2;
          do
          {
            v21 = RtlIpv4StringToAddressW(v19, 1u, &Terminator, v20);
            v20 += 4;
            v19 = Terminator + 1;
            v22 = v21;
            --v9;
          }
          while ( v9 );
          *(_DWORD *)(v14 + 8) = 16;
          *(_QWORD *)v14 = v15;
          *(_DWORD *)(v14 + 24) = 28;
          *(_QWORD *)(v14 + 16) = v16;
          *(_DWORD *)(v14 + 28) = v5;
          *a2 = v14;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v21);
          }
          return v22;
        }
      }
    }
  }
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
  *a2 = 0LL;
  return (unsigned int)v4;
}
