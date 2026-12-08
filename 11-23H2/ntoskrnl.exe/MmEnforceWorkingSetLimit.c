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
  _MMSUPPORT_FULL *v2; // rbp
  char v3; // si
  int v4; // r14d
  char v5; // di
  LONG *SharedVm; // rbx
  KIRQL v7; // al
  unsigned __int8 v8; // r15
  _MMSUPPORT_FLAGS Flags; // ecx
  _BOOL8 v10; // rdx
  unsigned int v11; // ebx
  unsigned __int16 u1; // [rsp+20h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-80h] BYREF
  _OWORD v15[3]; // [rsp+40h] [rbp-68h] BYREF

  v2 = (_MMSUPPORT_FULL *)&a1[1].ActiveProcessors.StaticBitmap[26];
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
  Flags = v2->Instance.Flags;
  u1 = Flags.u1;
  if ( (v5 & 8) != 0 )
  {
    *(_BYTE *)&Flags.0 &= ~0x80u;
    LOBYTE(u1) = Flags.0;
  }
  v10 = (v5 & 8) != 0;
  if ( (v5 & 2) != 0 )
  {
    *(_BYTE *)&Flags.0 &= ~0x40u;
    LODWORD(v10) = 1;
    LOBYTE(u1) = Flags.0;
  }
  if ( (*(_BYTE *)&Flags.0 & 0x80) != 0 )
  {
    v3 |= 0x80u;
  }
  if ( (*(_BYTE *)&Flags.0 & 0x40) != 0 )
  {
    v3 |= 0x40u;
  }
  if ( v3 < 0 && (v3 & 0x40) != 0 && v2->Instance.MinimumWorkingSetSize + 6 >= v2->Instance.MaximumWorkingSetSize )
  {
    v11 = -1073741748;
    goto LABEL_21;
  }
  v11 = 0;
  if ( (v5 & 4) != 0 )
  {
    *(_BYTE *)&Flags.0 |= 0x80u;
    LODWORD(v10) = 1;
    LOBYTE(u1) = Flags.0;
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
  LOBYTE(u1) = *(_BYTE *)&Flags.0 | 0x40;
LABEL_22:
  v2->Instance.Flags.u1 = u1;
LABEL_23:
  KxReleaseQueuedSpinLock(&LockHandle);
  MiUnlockWorkingSetExclusive(v2, v8);
  if ( v4 )
  {
    KiUnstackDetachProcess((__int64 *)v15, 0);
  }
  return v11;
}
