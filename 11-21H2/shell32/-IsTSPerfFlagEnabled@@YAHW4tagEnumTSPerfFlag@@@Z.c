/*
 * XREFs of ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x180054E90
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180054D94 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180545820 (-Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x180567AA4 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x18025775C (-GetCurrentSessionId@@YAKXZ.c)
 */

__int64 __fastcall IsTSPerfFlagEnabled(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // eax
  unsigned int CurrentSessionId; // eax
  __int64 v6; // rsi
  _BYTE v7[4]; // [rsp+30h] [rbp-448h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-444h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-440h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 5 )
    return v1;
  v3 = `IsSessionRemoteable'::`2'::s_fTSSession;
  if ( `IsSessionRemoteable'::`2'::s_fTSSession )
    goto LABEL_3;
  v7[0] = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v7);
  if ( !v7[0] )
  {
    v3 = 2;
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
LABEL_3:
    if ( v3 != 1 )
      return v1;
    goto LABEL_8;
  }
  `IsSessionRemoteable'::`2'::s_fTSSession = 1;
LABEL_8:
  pcbData = 520;
  CurrentSessionId = GetCurrentSessionId();
  v6 = 2 * v2;
  StringCchPrintfW(pszSubKey, 0x104uLL, off_180654A40[v6], CurrentSessionId);
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, off_180654A40[v6 + 1], &pdwType, pvData, &pcbData) )
    return 1;
  return v1;
}
