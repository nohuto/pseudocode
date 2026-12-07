/*
 * XREFs of ?ShadowUnLock@@YAXPEAU_PANDEV@@@Z
 * Callers:
 *     ?PanUnlockDisplayArea@@YAXPEAUDHPDEV__@@PEAU_RECTL@@@Z
 *     ?vUnLockShadow@PANSURFLOCK@@QEAAXXZ
 *     ?vUnLockShadowR@MULTIPANSURFLOCK@@QEAAXXZ
 *     ?vUnLockShadowW@MULTIPANSURFLOCK@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall ShadowUnLock(struct _PANDEV *a1)
{
  _KSEMAPHORE *v2; // rcx
  LONG Limit; // r8d

  KeWaitForSingleObject((PVOID)(*((_QWORD *)a1 + 98) + 32LL), UserRequest, 0, 0, 0LL);
  v2 = (_KSEMAPHORE *)*((_QWORD *)a1 + 98);
  Limit = v2[2].Limit;
  if ( Limit )
  {
    KeReleaseSemaphore(v2, 0, Limit, 0);
    *(_DWORD *)(*((_QWORD *)a1 + 98) + 88LL) = 0;
  }
  KeReleaseMutex((PRKMUTEX)(*((_QWORD *)a1 + 98) + 32LL), 0);
}
