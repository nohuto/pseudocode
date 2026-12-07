/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ
 *     ?AddRef@CRegistryVerbsContextMenu@@WEI@EAAKXZ
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
