/*
 * XREFs of ?Attach@?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CObservableItemCollectionVectorChangedEventArgs>::Attach(
        __int64 *a1,
        __int64 a2)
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
