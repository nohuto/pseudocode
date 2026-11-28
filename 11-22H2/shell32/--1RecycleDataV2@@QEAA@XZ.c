/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x1805B3384
 * Callers:
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$1 @ 0x180188B2E (_CRecycleBinBase--IsEmpty_--_1_--dtor$1.c)
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x1801D6451 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$1 @ 0x1805B3BC0 (_CRecycleBinBase--PurgeAll_--_1_--dtor$1.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x1805B4029 (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x1805B4304 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x1805B4C2A (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall RecycleDataV2::~RecycleDataV2(RecycleDataV2 *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  CoTaskMemFree(v2);
}
