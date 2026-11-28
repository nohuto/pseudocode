/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BCC2C
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ @ 0x1803BCE20 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18008B210 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BC490 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803BC624 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  __int64 v2; // rdi
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  struct _FILETIME v8; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszValue[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = wil::FileTime::Add((wil::FileTime *)&SystemTimeAsFileTime, (const struct _FILETIME *)-*((_QWORD *)this + 4));
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &v8);
  v2 = 0LL;
  if ( !*((_DWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    v3 = StringCchPrintfW((unsigned __int16 *)pszValue, 256LL, L"ItemTime%d", (unsigned int)v2);
    if ( v3 < 0 )
      break;
    if ( (unsigned int)v2 >= *((_DWORD *)this + 16) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      SystemTimeAsFileTime = *(_FILETIME *)(*((_QWORD *)this + 7) + 8 * v2);
      v4 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             3u,
             (BYTE *)&SystemTimeAsFileTime,
             8u);
      v3 = v4;
      if ( v4 > 0 )
        v3 = (unsigned __int16)v4 | 0x80070000;
      if ( v3 < 0 )
      {
        v5 = 152LL;
        goto LABEL_12;
      }
    }
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= *((_DWORD *)this + 6) )
      return 0LL;
  }
  v5 = 147LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
