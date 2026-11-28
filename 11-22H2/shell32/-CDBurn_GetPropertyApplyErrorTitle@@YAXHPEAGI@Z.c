/*
 * XREFs of ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x18025D250
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180267EBC (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x180431118 (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x18025E734 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 */

void __fastcall CDBurn_GetPropertyApplyErrorTitle(int iDrive, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  WCHAR pszRoot[8]; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Buffer[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    if ( LoadStringW(g_hinst, 0x314Du, Buffer, 40) )
    {
      if ( (int)GetDrivePathForDisplay(iDrive, pszRoot, v4) >= 0 )
        StringCchPrintfW(a2, 40LL, Buffer, pszRoot);
    }
  }
}
