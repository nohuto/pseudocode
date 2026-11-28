/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x180579ECC
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18057A230 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18003EBE8 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
