/*
 * XREFs of ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ
 *     ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ
 *     ??1CNameValuePairs@@QEAA@XZ
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ
 *     ??1SH_SSTRING@@QEAA@XZ
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 *     ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 *     ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z
 *     ?LogError@CProviderUtils@@SAXJI@Z
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callees:
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z
 */

__int64 __fastcall SH<unsigned short *,SH_SSTRING>::Reset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v2);
    *a1 = 0LL;
  }
  return result;
}
