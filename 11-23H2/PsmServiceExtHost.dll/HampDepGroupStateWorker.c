/*
 * XREFs of ?HampDepGroupStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryEnterStateChange@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEA_K@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall HampDepGroupStateWorker(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  _RTL_SRWLOCK v4; // rdi
  int v5; // edx
  PVOID Ptr; // [rsp+30h] [rbp-E8h] BYREF
  char v7[144]; // [rsp+40h] [rbp-D8h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+D0h] [rbp-48h] BYREF
  PVOID *v9; // [rsp+F0h] [rbp-28h]
  int v10; // [rsp+F8h] [rbp-20h]
  int v11; // [rsp+FCh] [rbp-1Ch]

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C235F,
      0LL,
      0LL,
      2u,
      &v8);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v7);
  while ( 1 )
  {
    HampDepGroupAcquireLockExclusive(Context);
    if ( Context[14].Ptr == Context[13].Ptr
      || !(unsigned int)HampDepGroupTryEnterStateChange((struct _HAM_DEPENDENCY_GROUP *)Context, 0LL) )
    {
      break;
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)Context);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)Context);
  }
  HIDWORD(Context[16].Ptr) &= ~1u;
  HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)Context);
  v4.Ptr = Context->Ptr;
  HampDepGroupDereference((volatile signed __int64 *)Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v11 = 0;
    v9 = &Ptr;
    v10 = v5;
    Ptr = v4.Ptr;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C2334,
      0LL,
      0LL,
      3u,
      &v8);
  }
}
