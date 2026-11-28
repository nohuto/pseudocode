/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400340D4
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount @ 0x140033738 (LaunchUmfdHostWithVirtualAccount.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  int v2; // eax
  int v3; // eax
  PVOID Buffer; // [rsp+60h] [rbp-A0h] BYREF
  PSID v6; // [rsp+68h] [rbp-98h] BYREF
  PSID Sid; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v9[2]; // [rsp+88h] [rbp-78h] BYREF
  PSID v10; // [rsp+A8h] [rbp-58h]
  __int16 v11; // [rsp+B0h] [rbp-50h]
  int v12; // [rsp+B2h] [rbp-4Eh]
  __int16 v13; // [rsp+B6h] [rbp-4Ah]
  _UNICODE_STRING v14; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v15; // [rsp+C8h] [rbp-38h]
  _BYTE v16[22]; // [rsp+CAh] [rbp-36h]
  __int16 v17; // [rsp+E0h] [rbp-20h]
  int v18; // [rsp+E2h] [rbp-1Eh]
  __int16 v19; // [rsp+E6h] [rbp-1Ah]
  _UNICODE_STRING v20; // [rsp+E8h] [rbp-18h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+F8h] [rbp-8h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v6 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW((unsigned __int16 *)gwszUmfdAccountName, 32LL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v20, gwszUmfdAccountName);
    v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x60u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v1 < 0
      || (v1 = RtlAllocateAndInitializeSid(
                 &IdentifierAuthority,
                 3u,
                 0x60u,
                 0,
                 NtCurrentPeb()->SessionId,
                 0,
                 0,
                 0,
                 0,
                 0,
                 &v6),
          v1 < 0) )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      Buffer = 0LL;
      v17 = 0;
      v15 = 0;
      v18 = 0;
      *(_OWORD *)v16 = 0LL;
      v19 = 0;
      v0 = 0;
      *(_QWORD *)&v16[14] = Sid;
      v14 = DestinationString;
      v2 = LsaLookupManageSidNameMapping(0LL, &v14, &Buffer);
      if ( v2 < 0 )
        v0 = v2 | 0x10000000;
      if ( Buffer )
      {
        if ( v0 < 0 && (unsigned int)(*(_DWORD *)Buffer - 2) <= 1 )
          v0 = 0;
        LsaLookupFreeMemory(Buffer);
      }
      if ( v0 >= 0 )
      {
        Buffer = 0LL;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v0 = 0;
        v10 = v6;
        v9[0] = DestinationString;
        v9[1] = v20;
        v3 = LsaLookupManageSidNameMapping(0LL, v9, &Buffer);
        if ( v3 < 0 )
          v0 = v3 | 0x10000000;
        if ( Buffer )
        {
          if ( v0 < 0 && (unsigned int)(*(_DWORD *)Buffer - 2) <= 1 )
            v0 = 0;
          LsaLookupFreeMemory(Buffer);
        }
      }
    }
  }
  if ( v6 )
    RtlFreeSid(v6);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
