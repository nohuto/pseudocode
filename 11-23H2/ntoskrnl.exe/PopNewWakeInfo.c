/*
 * XREFs of PopNewWakeInfo
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     KeResetEvent
 *     PopAcquireWakeSourceSpinLock
 *     PopReleaseWakeSourceSpinLock
 *     PopWakeInfoDereference
 */

LONG PopNewWakeInfo()
{
  _DWORD *Pool2; // rax
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  LONG result; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, ' meM');
  v1 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[4] = 1;
    *((_QWORD *)Pool2 + 4) = Pool2 + 6;
    *((_QWORD *)Pool2 + 3) = Pool2 + 6;
    *((_BYTE *)Pool2 + 80) = 1;
    *((_QWORD *)Pool2 + 1) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    PopAcquireWakeSourceSpinLock(&LockHandle);
    PopCurrentWakeInfo = v1;
    if ( PopWakeInfoCount == 1 )
    {
      v5 = (_QWORD *)qword_140C3E788;
      v6 = *(_QWORD **)(qword_140C3E788 + 8);
      if ( *(__int64 **)qword_140C3E788 != &PopWakeInfoList || *v6 != qword_140C3E788 )
      {
        __fastfail(3u);
      }
      qword_140C3E788 = *(_QWORD *)(qword_140C3E788 + 8);
      *v6 = &PopWakeInfoList;
      v5[1] = v5;
      *v5 = v5;
      PopWakeInfoDereference((__int64)v5);
      --PopWakeInfoCount;
    }
    PopWakeSourceWorkState = 0;
    PopReleaseWakeSourceSpinLock((signed __int64)&LockHandle, v2, v3, v4);
  }
  result = KeResetEvent(&PopWakeSourceAvailable);
  PopFixedWakeSourceMask = 0;
  return result;
}
