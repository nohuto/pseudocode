/*
 * XREFs of ExQueryFastCacheDevLicense
 * Callers:
 *     SepIsLockedDown
 * Callees:
 *     KIsUnlockSettingEnabled
 */

char ExQueryFastCacheDevLicense()
{
  char result; // al
  UNICODE_STRING v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&v1.Length = 4456514LL;
  v1.Buffer = L"AllowDevelopmentWithoutDevLicense";
  v2 = 0xFFFF;
  if ( (int)KIsUnlockSettingEnabled(&v1, &v2) < 0 )
  {
    return 0;
  }
  result = 1;
  if ( v2 != 1 )
  {
    return 0;
  }
  return result;
}
