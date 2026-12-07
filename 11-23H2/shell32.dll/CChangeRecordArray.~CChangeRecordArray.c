/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
