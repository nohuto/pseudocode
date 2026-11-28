/*
 * XREFs of ??1CChangeRecordArray@@EEAA@XZ @ 0x1804E065C
 * Callers:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x1804E09B0 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 */

void __fastcall CChangeRecordArray::~CChangeRecordArray(CChangeRecordArray *this)
{
  *(_QWORD *)this = &CChangeRecordArray::`vftable';
  SafeRelease<IItemStore>((__int64 *)this + 2);
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 3);
}
