/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x18051ABE8
 * Callers:
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$1 @ 0x180150813 (_CRecycleBinBase--IsEmpty_--_1_--dtor$1.c)
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x18051B161 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$1 @ 0x18051B800 (_CRecycleBinBase--PurgeAll_--_1_--dtor$1.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x18051BC69 (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x18051BFDC (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x18051CA32 (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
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
