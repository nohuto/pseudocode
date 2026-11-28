/*
 * XREFs of ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803B1CA0
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180544DF4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A7ACC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801A2136 (-GetSystemNormalization@@YAKXZ.c)
 */

const unsigned __int16 *__fastcall CPL_StrStrI(LPCWSTR lpStringSource, LPCWSTR lpStringValue)
{
  const WCHAR *v3; // rbx
  const WCHAR *v4; // rsi
  DWORD v5; // ebp
  LCID ThreadLocale; // r14d
  int NLSString; // edx
  const WCHAR *v8; // rcx

  v3 = lpStringSource;
  v4 = 0LL;
  if ( lpStringSource && *lpStringSource && lpStringValue && *lpStringValue )
  {
    v5 = (~(16 * GetSystemNormalization()) & 0x20) + 134414337;
    ThreadLocale = GetThreadLocale();
    NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    do
    {
      if ( NLSString == -1 )
        break;
      v8 = &v3[NLSString];
      if ( v8 == v3 || *(v8 - 1) == 32 || *(v8 - 1) == 59 )
        v4 = &v3[NLSString];
      else
        v3 += NLSString + 1;
      NLSString = FindNLSString(ThreadLocale, v5, v3, -1, lpStringValue, -1, 0LL);
    }
    while ( !v4 );
  }
  return v4;
}
