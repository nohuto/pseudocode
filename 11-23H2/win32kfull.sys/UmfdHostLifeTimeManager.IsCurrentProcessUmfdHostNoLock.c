/*
 * XREFs of ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ScrutinizeFontLoad@@YAJW4_W32KFontSourceType@@PEBG@Z
 *     ?TerminateUmfdHostRetainHandle@UmfdHostLifeTimeManager@@SAPEAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  return *(_QWORD *)(v1 + 23496) == PsGetCurrentProcess(v3, v2);
}
