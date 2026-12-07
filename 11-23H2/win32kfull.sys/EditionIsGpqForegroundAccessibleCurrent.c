/*
 * XREFs of EditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     <none>
 * Callees:
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall EditionIsGpqForegroundAccessibleCurrent(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  int v4; // r8d
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = PtiCurrentShared();
  v3 = *((_QWORD *)v2 + 54);
  v4 = *(_DWORD *)(v3 + 12);
  v6 = *(_QWORD *)(v3 + 896);
  if ( !a1
    || !gpqForeground
    || v4 < 0
    || (unsigned int)IsForegroundShellFrameQueueAccessible(v2)
    || (unsigned __int8)CheckAccess((__int64)&v6, gpqForeground + 432LL) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUND();
  return 0LL;
}
