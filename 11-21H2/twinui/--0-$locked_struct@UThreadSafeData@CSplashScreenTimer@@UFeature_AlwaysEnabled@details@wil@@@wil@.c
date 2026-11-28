/*
 * XREFs of ??0?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BAA70
 * Callers:
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803C6D44 (--0CSplashScreenTimer@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return a1;
}
