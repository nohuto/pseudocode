/*
 * XREFs of SmpQueryCrashDumpType
 * Callers:
 *     SmpPagefileInitialize
 * Callees:
 *     SmpQueryDwordFromRegistry
 */

__int64 __fastcall SmpQueryCrashDumpType(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  _UNICODE_STRING v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)&v4.Length = 2228256;
  v1 = SmpQueryDwordFromRegistry(a1, &v4, 4, &v5, *(__int64 *)&v4.Length, (__int64)L"CrashDumpEnabled");
  v2 = v5;
  if ( v1 < 0 )
  {
    return 4;
  }
  return v2;
}
