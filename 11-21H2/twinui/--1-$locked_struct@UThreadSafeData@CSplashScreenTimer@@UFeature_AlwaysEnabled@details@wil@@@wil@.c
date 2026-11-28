/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BAAA4
 * Callers:
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C6E54 (--1CSplashScreenTimer@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY(this);
}
