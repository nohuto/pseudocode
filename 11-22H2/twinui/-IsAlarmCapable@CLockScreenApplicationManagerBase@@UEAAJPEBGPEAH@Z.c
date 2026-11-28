/*
 * XREFs of ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1804136B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180417C68 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 */

int __fastcall CLockScreenApplicationManagerBase::IsAlarmCapable(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        int *a3)
{
  int result; // eax
  bool v6; // sf
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-148h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+34h] [rbp-144h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-138h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+D0h] [rbp-A8h] BYREF

  packageFamilyNameLength[0] = 65;
  packageRelativeApplicationIdLength = 65;
  result = ParseApplicationUserModelId(
             a2,
             packageFamilyNameLength,
             packageFamilyName,
             &packageRelativeApplicationIdLength,
             packageRelativeApplicationId);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    return IsAppAlarmCapable((const unsigned __int16 *)packageFamilyName, (const unsigned __int16 *)a2, a3);
  return result;
}
