/*
 * XREFs of MiLockImageSection
 * Callers:
 *     MiLockPagableImageSection
 * Callees:
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     KeLeaveCriticalRegionThread
 *     MiLockCode
 */

_QWORD *__fastcall MiLockImageSection(__int64 a1, volatile signed __int32 *a2, unsigned __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ett
  signed __int32 v12[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = *a2;
  do
  {
    while ( 1 )
    {
      LODWORD(v13) = v9;
      if ( v9 != 1 )
      {
        break;
      }
      ExBlockOnAddressPushLock(&qword_140C65A20, a2, &v13, 4uLL, 0LL);
      v9 = *a2;
    }
    v10 = v9;
    v9 = _InterlockedCompareExchange(a2, v9 + 1, v9);
  }
  while ( v10 != v9 );
  if ( v9 < 2 )
  {
    MiLockCode(a1, a3, a4, 1);
    _InterlockedIncrement(a2);
    _InterlockedOr(v12, 0);
    if ( qword_140C65A20 )
    {
      ExfUnblockPushLock((__int64)&qword_140C65A20, 0LL);
    }
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
