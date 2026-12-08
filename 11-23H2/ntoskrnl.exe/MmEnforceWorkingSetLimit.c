/*
 * XREFs of MmEnforceWorkingSetLimit
 * Callers:
 *     PspAddProcessToWorkingSetChangeList
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspSetQuotaLimits
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     KxReleaseQueuedSpinLock
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmEnforceWorkingSetLimit(_KPROCESS *a1, char a2)
{
  __int64 v2; // rbp
  char v3; // si
  int v4; // r14d
  char v5; // di
  LONG *SharedVm; // rbx
  KIRQL v7; // al
  unsigned __int8 v8; // r15
  int v9; // ecx
  BOOL v10; // edx
  unsigned int v11; // ebx
  __int16 v13; // [rsp+20h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-80h] BYREF
  _OWORD v15[3]; // [rsp+40h] [rbp-68h] BYREF

  v2 = (__int64)&a1[1].ActiveProcessors.StaticBitmap[26];
  v3 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v3 = 0x80;
  }
  v5 = a2 & 0xF7;
  v15[0] = 0LL;
  if ( (a2 & 4) == 0 )
  {
    v5 = a2;
  }
  memset(&v15[1], 0, 32);
  LockHandle.LockQueue = 0LL;
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~2u;
    v3 = (a2 & 4) != 0 ? -64 : 64;
  }
  if ( KeGetCurrentThread()->ApcState.Process != a1 )
  {
    v4 = 1;
    KiStackAttachProcess(a1, 0, (__int64)v15);
  }
  SharedVm = (LONG *)MiGetSharedVm(v2);
  v7 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v8 = v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &LockHandle);
  v9 = *(_DWORD *)(v2 + 184);
  v13 = v9;
  if ( (v5 & 8) != 0 )
  {
    LOBYTE(v9) = v9 & 0x7F;
    LOBYTE(v13) = v9;
  }
  v10 = (v5 & 8) != 0;
  if ( (v5 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xBF;
    v10 = 1;
    LOBYTE(v13) = v9;
  }
  if ( (v9 & 0x80) != 0 )
  {
    v3 |= 0x80u;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v3 |= 0x40u;
  }
  if ( v3 < 0 && (v3 & 0x40) != 0 && (unsigned __int64)(*(_QWORD *)(v2 + 112) + 6LL) >= *(_QWORD *)(v2 + 120) )
  {
    v11 = -1073741748;
    goto LABEL_21;
  }
  v11 = 0;
  if ( (v5 & 4) != 0 )
  {
    LOBYTE(v9) = v9 | 0x80;
    v10 = 1;
    LOBYTE(v13) = v9;
  }
  if ( (v5 & 1) == 0 )
  {
LABEL_21:
    if ( !v10 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  LOBYTE(v13) = v9 | 0x40;
LABEL_22:
  *(_WORD *)(v2 + 184) = v13;
LABEL_23:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  MiUnlockWorkingSetExclusive(v2, v8);
  if ( v4 )
  {
    KiUnstackDetachProcess((__int64 *)v15, 0);
  }
  return v11;
}
