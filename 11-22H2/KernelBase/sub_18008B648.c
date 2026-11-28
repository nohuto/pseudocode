/*
 * XREFs of sub_18008B648 @ 0x18008B648
 * Callers:
 *     sub_18008B4DC @ 0x18008B4DC (sub_18008B4DC.c)
 * Callees:
 *     sub_180079ECC @ 0x180079ECC (sub_180079ECC.c)
 *     sub_18008B77C @ 0x18008B77C (sub_18008B77C.c)
 *     sub_18008B874 @ 0x18008B874 (sub_18008B874.c)
 */

__int64 __fastcall sub_18008B648(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-30h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-28h]
  _UNICODE_STRING v10; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  v8 = 9830548;
  v6 = 7733364;
  v7 = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v9 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  v10 = 0LL;
  DestinationString = 0LL;
  v4 = sub_180079ECC(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v4 >= 0 )
  {
    v4 = sub_18008B77C(&DestinationString, a1, a2);
    if ( v4 >= 0 )
    {
      if ( !RtlIsStateSeparationEnabled() || *a2 == 0xFFFF && (v4 = sub_18008B77C(&v6, a1, a2), v4 >= 0) )
      {
        if ( *a2 == 0xFFFF )
        {
          v4 = sub_180079ECC(
                 L"AppModelUnlock",
                 L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                 &v10);
          if ( v4 >= 0 )
          {
            v4 = sub_18008B77C(&v10, a1, a2);
            if ( v4 >= 0 && RtlIsStateSeparationEnabled() && *a2 == 0xFFFF )
              v4 = sub_18008B77C(&v8, a1, a2);
          }
        }
      }
    }
  }
  sub_18008B874(&v10);
  sub_18008B874(&DestinationString);
  return (unsigned int)v4;
}
