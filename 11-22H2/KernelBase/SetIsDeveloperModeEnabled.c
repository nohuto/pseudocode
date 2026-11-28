/*
 * XREFs of SetIsDeveloperModeEnabled @ 0x18016C5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18016C64C @ 0x18016C64C (sub_18016C64C.c)
 */

signed int __fastcall SetIsDeveloperModeEnabled(char a1, __int64 a2)
{
  NTSTATUS v2; // eax
  signed int result; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-10h]

  v4 = 4456514;
  LOBYTE(a2) = a1;
  v5 = L"AllowDevelopmentWithoutDevLicense";
  v2 = sub_18016C64C(&v4, a2);
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
