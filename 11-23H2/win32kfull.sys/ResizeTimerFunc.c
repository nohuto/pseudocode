/*
 * XREFs of ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     FindTimer
 *     GreCancelSynchronizedWindowResize
 */

void __fastcall ResizeTimerFunc(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx

  FindTimer((__int64)a1, a3, 2u, 1, 0LL);
  v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 680LL);
  if ( v4 && *(struct tagWND **)(v4 + 16) == a1 )
  {
    *(_DWORD *)(v4 + 200) |= 0x80000000;
  }
  GreCancelSynchronizedWindowResize(*(Gre::Base **)a1);
}
