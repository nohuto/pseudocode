/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ @ 0x1804538D0
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180453A3C (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
}
