/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler @ 0x1C00AB230
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v7; // r13
  const WCHAR *v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 Pool2; // rax
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rbx
  struct in_addr *v18; // rbp
  void *v19; // r14
  struct in_addr *v20; // rbp
  unsigned int v21; // eax
  unsigned int v22; // edi
  struct in_addr Addr; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR Terminator; // [rsp+70h] [rbp+18h] BYREF

  Addr = 0;
  v4 = 0;
  Terminator = 0LL;
  LODWORD(v5) = 0;
  if ( a3 )
  {
    v7 = (const WCHAR *)(a3 + 12);
    v8 = (const WCHAR *)(a3 + 12);
    if ( *(_WORD *)(a3 + 12) )
    {
      while ( 1 )
      {
        v4 = RtlIpv4StringToAddressW(v8, 1u, &Terminator, &Addr);
        if ( v4 < 0 )
          break;
        if ( *Terminator )
        {
          v4 = -1073741823;
          break;
        }
        v8 = Terminator + 1;
        v5 = (unsigned int)(v5 + 1);
        if ( !Terminator[1] )
        {
          if ( !(_DWORD)v5 )
            break;
          v9 = (unsigned int)v5;
          v10 = 48 * v5;
          if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF
            || (v11 = v10 + 32, (unsigned int)v10 >= 0xFFFFFFE0)
            || (v12 = 32LL * (unsigned int)v5, v12 > 0xFFFFFFFF)
            || (v13 = (unsigned int)v12 + v11, (unsigned int)v13 < v11) )
          {
            v4 = -1073741675;
            break;
          }
          Pool2 = ExAllocatePool2(64LL, v13, 1718177865LL);
          v17 = Pool2;
          if ( !Pool2 )
          {
            if ( byte_1C0219083 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v16,
                L"IPv4 registry sync args (IPNG)");
            v4 = -1073741670;
            break;
          }
          v18 = (struct in_addr *)(Pool2 + 32);
          v19 = (void *)(Pool2 + 32 + v10);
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
          *(_DWORD *)(v17 + 8) = 48;
          *(_QWORD *)v17 = v17 + 32;
          *(_DWORD *)(v17 + 24) = 32;
          *(_QWORD *)(v17 + 16) = v19;
          *(_DWORD *)(v17 + 28) = v5;
          *a2 = v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v21);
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
      17LL,
      &WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
      (unsigned int)v4);
  }
  *a2 = 0LL;
  return (unsigned int)v4;
}
