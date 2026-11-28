/*
 * XREFs of ??1?$CAutoArrayMemPtr@K@@QEAA@XZ @ 0x18063AAD0
 * Callers:
 *     __GetColumnAccessor_::_1_::dtor$0 @ 0x18063B3CB (__GetColumnAccessor_--_1_--dtor$0.c)
 *     __GetColumnAccessor_::_1_::dtor$1 @ 0x18063B3D7 (__GetColumnAccessor_--_1_--dtor$1.c)
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$0 @ 0x18063BA16 (_CLocalMetadataResultsTask--_RowsetToObjectCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<unsigned long>::~CAutoArrayMemPtr<unsigned long>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CZeroInitNew::operator delete(v2);
}
