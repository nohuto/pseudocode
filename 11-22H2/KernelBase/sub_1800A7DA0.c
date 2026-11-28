/*
 * XREFs of sub_1800A7DA0 @ 0x1800A7DA0
 * Callers:
 *     IsSideloadingEnabled @ 0x1800A7D50 (IsSideloadingEnabled.c)
 * Callees:
 *     sub_180079ECC @ 0x180079ECC (sub_180079ECC.c)
 *     sub_18008B77C @ 0x18008B77C (sub_18008B77C.c)
 *     sub_18008B874 @ 0x18008B874 (sub_18008B874.c)
 */

__int64 __fastcall sub_1800A7DA0(_BYTE *a1)
{
  int v2; // ebx
  int v3; // eax
  _UNICODE_STRING v5; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING v6; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  *(_DWORD *)&v6.Length = 7733364;
  *(_DWORD *)&v5.Length = 2621478;
  v6.Buffer = (PWCH)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v5.Buffer = L"AllowAllTrustedApps";
  v8 = 0xFFFF;
  DestinationString = 0LL;
  v2 = sub_180079ECC(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v2 < 0 )
    goto LABEL_7;
  v2 = sub_18008B77C(&DestinationString, &v5, &v8);
  if ( v2 < 0 )
    goto LABEL_7;
  if ( !RtlIsStateSeparationEnabled() )
    goto LABEL_4;
  v3 = v8;
  if ( v8 == 0xFFFF )
  {
    v2 = sub_18008B77C(&v6, &v5, &v8);
    if ( v2 < 0 )
      goto LABEL_7;
LABEL_4:
    v3 = v8;
  }
  if ( v3 )
    *a1 = 1;
LABEL_7:
  sub_18008B874((__int64)&DestinationString);
  return (unsigned int)v2;
}
