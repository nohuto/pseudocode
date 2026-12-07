/*
 * XREFs of MiDetachSessionGlobal
 * Callers:
 *     MiActOnPatchInAllSessions
 *     MiApplyHotPatchToLoadedDriver
 *     MiAttachToSessionForBaseImage
 *     MiDetachAndUnlockWorkingSet
 *     MiUnapplyDriverHotPatch
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiDetachProcessFromSession
 */

_QWORD *__fastcall MiDetachSessionGlobal(_DWORD *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  bool v4; // zf
  _QWORD *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  BYTE1(CurrentThread[1].Queue) |= 0x80u;
  v4 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v4 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(a1, a2);
  }
  result = (_QWORD *)MiDetachProcessFromSession(a1);
  --CurrentThread->SpecialApcDisable;
  BYTE1(CurrentThread[1].Queue) &= ~0x80u;
  v4 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v4 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v7, v6);
    }
  }
  return result;
}
