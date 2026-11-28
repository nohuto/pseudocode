/*
 * XREFs of GetInheritanceSourceW @ 0x1801526B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetInheritanceSourceW(
        LPWSTR pObjectName,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        BOOL Container,
        GUID **pObjectClassGuids,
        DWORD GuidCount,
        PACL pAcl,
        PFN_OBJECT_MGR_FUNCTS pfnArray,
        PGENERIC_MAPPING pGenericMapping,
        PINHERITED_FROMW pInheritArray)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
