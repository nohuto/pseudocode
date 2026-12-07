/*
 * XREFs of ?HampManagerTracingControlCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampPkgLogRundownEvents@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 */

void __fastcall HampManagerTracingControlCallback(
        const struct _GUID *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        _RTL_SRWLOCK *a7)
{
  struct _HAM_PACKAGE *i; // rax
  struct _HAM_PACKAGE *v8; // rbx
  _BYTE v9[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a2 == 2 )
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v9);
    for ( i = HamRcNodeGetFirst(a7 + 44, 3);
          ;
          i = HamRcNodeGetSuccessor(
                (struct _HAM_RC_TREE_NODE *)((*(_QWORD *)(*(_QWORD *)((*((_QWORD *)v8 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                                                        + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                           - 40),
                v8) )
    {
      v8 = i;
      if ( !i )
      {
        break;
      }
      HampPkgLogRundownEvents(i);
    }
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
}
