/*
 * XREFs of sub_18016C64C @ 0x18016C64C
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x18016C5B0 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x18016C600 (SetIsSideloadingEnabled.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_1800653C4 @ 0x1800653C4 (sub_1800653C4.c)
 *     sub_180079ECC @ 0x180079ECC (sub_180079ECC.c)
 *     sub_18008B77C @ 0x18008B77C (sub_18008B77C.c)
 *     sub_18008B874 @ 0x18008B874 (sub_18008B874.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016C830 @ 0x18016C830 (sub_18016C830.c)
 */

__int64 __fastcall sub_18016C64C(_UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  BOOL v5; // r14d
  NTSTATUS v6; // ebx
  int v7; // eax
  signed int v8; // eax
  int v9; // r10d
  char v11; // [rsp+38h] [rbp-79h] BYREF
  int v12; // [rsp+3Ch] [rbp-75h] BYREF
  int v13; // [rsp+40h] [rbp-71h] BYREF
  _UNICODE_STRING v14; // [rsp+48h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  char v16[32]; // [rsp+68h] [rbp-49h] BYREF
  int *v17; // [rsp+88h] [rbp-29h]
  int v18; // [rsp+90h] [rbp-21h]
  int v19; // [rsp+94h] [rbp-1Dh]
  char v20[16]; // [rsp+98h] [rbp-19h] BYREF
  char v21[16]; // [rsp+A8h] [rbp-9h] BYREF
  char v22[16]; // [rsp+B8h] [rbp+7h] BYREF
  char *v23; // [rsp+C8h] [rbp+17h]
  int v24; // [rsp+D0h] [rbp+1Fh]
  int v25; // [rsp+D4h] [rbp+23h]
  int *v26; // [rsp+D8h] [rbp+27h]
  int v27; // [rsp+E0h] [rbp+2Fh]
  int v28; // [rsp+E4h] [rbp+33h]

  v4 = 0xFFFF;
  v5 = a2 != 0;
  v12 = 0xFFFF;
  v14 = 0LL;
  DestinationString = 0LL;
  v6 = sub_180079ECC(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v6 >= 0 )
  {
    v7 = sub_18008B77C(&DestinationString, a1, &v12);
    v4 = v12;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v12 == 0xFFFF )
      {
        v6 = sub_180079ECC(
               L"AppModelUnlock",
               L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
               &v14);
        if ( v6 >= 0 )
          v6 = sub_18016C830(&v14, a1, v5);
      }
      else
      {
        v6 = -1073281812;
      }
    }
  }
  if ( (unsigned int)dword_180380190 > 5 && sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
  {
    v8 = RtlNtStatusToDosError(v6);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v19 = 0;
    v12 = v8;
    v17 = &v12;
    v18 = 4;
    sub_1800653C4((__int64)v20, v14.Buffer);
    sub_1800653C4((__int64)v21, DestinationString.Buffer);
    sub_1800653C4((__int64)v22, a1->Buffer);
    v25 = 0;
    v28 = 0;
    v23 = &v11;
    v11 = a2;
    v26 = &v13;
    v24 = 1;
    v13 = v4;
    v27 = v9;
    sub_180018604(
      (__int64)&dword_180380190,
      (unsigned __int8 *)dword_180344107,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  sub_18008B874((__int64)&v14);
  sub_18008B874((__int64)&DestinationString);
  return (unsigned int)v6;
}
