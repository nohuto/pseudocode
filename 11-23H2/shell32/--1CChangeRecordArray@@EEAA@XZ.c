/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x1805795EC
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180579950 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18002A054 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
