/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING a2,
        UINT32 a3,
        HSTRING *a4)
{
  unsigned int v7; // edi
  __int64 *v8; // rax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Empty string is not allowed.");
  }
  else if ( WindowsGetStringLen(a2) <= a3 )
  {
    hasEmbedNull[0] = 0;
    WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
    if ( !hasEmbedNull[0] )
    {
      *(_QWORD *)hasEmbedNull = a2;
      return (unsigned int)Windows::Internal::String::Initialize(a4, (HSTRING *)hasEmbedNull);
    }
    v7 = -2147024809;
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[59])v10);
  }
  else
  {
    v7 = -2147024809;
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[24])v9);
  }
  RoOriginateError(2147942487LL, *v8);
  return v7;
}
