/*
 * XREFs of NtGdiAddInitialFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 __fastcall NtGdiAddInitialFonts(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  if ( PsGetCurrentProcess(a1, a2) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  v2 = SGDGetSessionState(gpepCSRSS);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(*(_QWORD *)(v2 + 32) + 23512LL) = CurrentThread;
  v4 = UmfdHostLifeTimeManager::AddInitialFonts((__int64)CurrentThread) == 0 ? 0xC0000017 : 0;
  v6 = *(_QWORD *)(SGDGetSessionState(v5) + 32);
  result = v4;
  *(_QWORD *)(v6 + 23512) = KeGetCurrentThread();
  return result;
}
