/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ
 * Callers:
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$1
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$1
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0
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
