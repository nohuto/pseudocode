/*
 * XREFs of RtlGetNtProductType
 * Callers:
 *     RtlGetVersion
 *     RtlpHpInitializePerfPolicies
 *     RtlpQueryPhysicalMemoryPolicy
 *     RtlRestoreBootStatusDefaults
 *     SwitchedRtlGetVersion
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetNtProductTypeFromRegistry
 */

BOOLEAN RtlGetNtProductType(PNT_PRODUCT_TYPE NtProductType)
{
  BOOLEAN v2; // bl
  _NT_PRODUCT_TYPE v3; // eax

  v2 = 0;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = *((_DWORD *)NtCurrentPeb()->SharedData + 4);
    goto LABEL_4;
  }
  if ( SharedUserData.ProductTypeIsValid )
  {
    v3 = SharedUserData.NtProductType;
LABEL_4:
    *NtProductType = v3;
    return 1;
  }
  if ( (int)RtlpGetNtProductTypeFromRegistry(NtProductType) < 0 )
  {
    *NtProductType = NtProductWinNt;
    return v2;
  }
  return 1;
}
