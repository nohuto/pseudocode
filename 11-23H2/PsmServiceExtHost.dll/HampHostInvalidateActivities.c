/*
 * XREFs of ?HampHostInvalidateActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@_KK@Z
 * Callers:
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActCanBeInvalidated@@YAKPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInvalidateAndNotify@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampHostInvalidateActivities(struct _RM_HAM_ACTIVITY_HOST *a1, int a2, __int64 a3, char a4)
{
  BOOL IsSuspendWaiter; // esi
  struct _HAM_ACTIVITY *i; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  struct _HAM_ACTIVITY *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax

  IsSuspendWaiter = HampHostIsSuspendWaiter(a1, a2);
  for ( i = HampHostGetFirstActivity(a1); ; i = HampHostGetNextActivity(v12) )
  {
    v12 = i;
    if ( !i )
    {
      break;
    }
    if ( HampActCanBeInvalidated(i) && ((a4 & 1) == 0 || (*((_DWORD *)v12 + 28) & 0x10000) != 0) )
    {
      HampActInvalidateAndNotify(v13, a2);
      v14 = *((_QWORD *)v12 + 9);
      if ( v14 && *(_BYTE *)(v14 + 40) == 2 )
      {
        *((_QWORD *)v12 + 64) = a3;
      }
    }
  }
  HampHostCheckUpdateSuspendWaitState(a1, IsSuspendWaiter, v10, v11);
}
