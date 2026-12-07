/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z
 * Callees:
 *     Str_SetPtrW
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
}
