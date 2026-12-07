/*
 * XREFs of MmAssignProcessToJob
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiLockVadRange
 *     MiUnlockVadRange
 *     PspChangeJobMemoryUsageByProcess
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MmAssignProcessToJob(__int64 a1, __int64 a2, char a3)
{
  int v3; // esi
  struct _KTHREAD *CurrentThread; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int8 v10; // di
  _OWORD v12[3]; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(v12, 0, sizeof(v12));
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process != (_KPROCESS *)a1 )
  {
    v3 = 1;
    KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v12);
  }
  v8 = MiLockVadRange(a1, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 0);
  if ( v8 || (*(_DWORD *)(a1 + 2172) & 1) != 0 )
  {
    LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
    v9 = *(_QWORD *)(a1 + 1608);
    *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a1 + 1296);
    v10 = PspChangeJobMemoryUsageByProcess(a3 | 3, v9, a1, a2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1120), 0x10u);
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1);
  }
  else
  {
    v10 = 0;
  }
  MiUnlockVadRange(a1, 0xFFFFFFFFFFFFFFFFuLL, v8, 0);
  if ( v3 )
  {
    KiUnstackDetachProcess((__int64 *)v12, 0);
  }
  return v10;
}
