/*
 * XREFs of ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z
 *     ??1CObservableItemCollection@@EEAA@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}
