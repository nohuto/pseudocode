/*
 * XREFs of ObRevokeHandles
 * Callers:
 *     SepDeleteLogonSessionTrack
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeLeaveCriticalRegionThread
 *     ObpHandleRevocationBlockRemoveInsertedObject
 */

_QWORD *__fastcall ObRevokeHandles(__int64 a1)
{
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rdi
  __int64 *v5; // rcx

  result = (_QWORD *)Feature_2661683513__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
    v4 = *(__int64 **)a1;
    while ( v4 != (__int64 *)a1 )
    {
      v5 = v4;
      v4 = (__int64 *)*v4;
      ObpHandleRevocationBlockRemoveInsertedObject(v5, (_EX_RUNDOWN_REF *)a1, 1LL, 1);
    }
    ExReleasePushLockEx((_QWORD *)(a1 + 16), 0LL);
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
