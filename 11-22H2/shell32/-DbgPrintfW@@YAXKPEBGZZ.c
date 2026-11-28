/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1806A8C40
 * Callers:
 *     EasEngineUninitialize @ 0x1806A877C (EasEngineUninitialize.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x1806A8884 (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1806A89D0 (EasEngineIsEASInstalled.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1806A8CF0 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1806A8E54 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1806A8F60 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1806A903C (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1806A91E0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1806A95F0 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180090DB8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 512LL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
