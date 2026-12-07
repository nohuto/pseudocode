/*
 * XREFs of SmpQueryFilterPagesDumpSetting
 * Callers:
 *     SmpPagefileInitialize
 * Callees:
 *     SmpQueryDwordFromRegistry
 */

bool __fastcall SmpQueryFilterPagesDumpSetting(__int64 a1)
{
  char v1; // bl
  _UNICODE_STRING v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)&v3.Length = 1572886;
  v1 = 0;
  if ( (int)SmpQueryDwordFromRegistry(a1, &v3, 0, &v4, *(__int64 *)&v3.Length, (__int64)L"FilterPages") >= 0 )
  {
    return v4 != 0;
  }
  return v1;
}
