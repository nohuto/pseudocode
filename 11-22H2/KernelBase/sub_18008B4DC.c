/*
 * XREFs of sub_18008B4DC @ 0x18008B4DC
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18008B450 (IsDeveloperModeEnabled.c)
 * Callees:
 *     sub_18008B648 @ 0x18008B648 (sub_18008B648.c)
 */

__int64 __fastcall sub_18008B4DC(bool *a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF
  const wchar_t *v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v3 = 4456514;
  v5 = 0xFFFF;
  v4 = L"AllowDevelopmentWithoutDevLicense";
  result = sub_18008B648(&v3, &v5);
  if ( (int)result >= 0 )
    *a1 = v5 == 1;
  return result;
}
