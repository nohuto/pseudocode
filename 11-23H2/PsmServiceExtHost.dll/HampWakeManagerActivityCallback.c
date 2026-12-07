/*
 * XREFs of ?HampWakeManagerActivityCallback@@YAXPEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeManagerAcquireLockShared@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerFindContextByActivityHandle@@YAPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_WAKE_REFERENCE_MANAGER@@_K@Z
 *     ?HampWakeManagerReleaseLockShared@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 */

void __fastcall HampWakeManagerActivityCallback(struct _HAM_ACTIVITY_CALLBACK_PAYLOAD *a1, _RTL_SRWLOCK *a2)
{
  int v2; // r8d
  struct _HAM_HOST_WAKE_CONTEXT *ContextByActivityHandle; // rax
  __int64 v6; // rdx
  struct _HAM_HOST_WAKE_CONTEXT *v7; // rbx

  v2 = *((_DWORD *)a1 + 4);
  if ( v2 && (unsigned int)(v2 - 1) <= 1 )
  {
    HampWakeManagerAcquireLockShared(a2, (__int64)a2);
    ContextByActivityHandle = HampWakeManagerFindContextByActivityHandle(
                                (struct _HAM_WAKE_REFERENCE_MANAGER *)a2,
                                *(_QWORD *)a1);
    v7 = ContextByActivityHandle;
    if ( ContextByActivityHandle )
    {
      HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)ContextByActivityHandle);
      *((_BYTE *)v7 + 185) |= 4u;
      HampWakeContextQueueWorker(v7);
      HampWakeContextReleaseLockExclusive(v7);
    }
    HampWakeManagerReleaseLockShared(a2, v6);
  }
}
