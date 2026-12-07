/*
 * XREFs of MiGetPfnLink
 * Callers:
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     MiFreeReadListPageList
 *     MiFreeReadListPages
 *     MiReturnReservedEnclavePages
 *     MmCreateShadowMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPfnLink(__int64 a1)
{
  return *(_QWORD *)a1;
}
