/*
 * XREFs of ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x18005588C
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6E58 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7CF0 (--1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E7FA4 (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1SH_SSTRING@@QEAA@XZ @ 0x1800E8934 (--1SH_SSTRING@@QEAA@XZ.c)
 *     ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800EB508 (-ExpandFileName@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ED0F0 (-GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800ED910 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800EFC18 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F23F0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F6508 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180289FF0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x18028A464 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18028A730 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18028AB58 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18028B130 (--1CResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18028B8A8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18028BC90 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z @ 0x18028BDD8 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WI.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18028C1C8 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18028D630 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180055980 (-MemoryFree@@YAXPEAX@Z.c)
 */

__int64 __fastcall SH<unsigned short *,SH_SSTRING>::Reset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    MemoryFree((void *)(v2 - 4));
    result = CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *a1 = 0LL;
  }
  return result;
}
