/*
 * XREFs of ??1CMergedFldrItem@@QEAA@XZ @ 0x1803D3984
 * Callers:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1803D3AEC (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

void __fastcall CMergedFldrItem::~CMergedFldrItem(CMergedFldrItem *this)
{
  Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
}
