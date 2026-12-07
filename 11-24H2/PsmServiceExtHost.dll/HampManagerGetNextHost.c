/*
 * XREFs of ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerSystemStateChangedCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?HampOplockCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?HampPdcDamEnterWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampPdcDamExitWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 *     CemRcObjectDereference
 */

struct _RM_HAM_ACTIVITY_HOST *__fastcall HampManagerGetNextHost(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  struct _HAM_RC_TREE_NODE *Successor; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v2; // rdi
  unsigned __int64 v3; // rsi
  _RTL_SRWLOCK *NextHost; // rax

  Successor = (struct _HAM_RC_TREE_NODE *)*((_QWORD *)a1 + 99);
  v2 = a1;
  v3 = *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)Successor + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Successor + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( Successor )
  {
    do
    {
      if ( v2 )
      {
        NextHost = HampAppGetNextHost(v2);
      }
      else
      {
        NextHost = (_RTL_SRWLOCK *)HampAppGetFirstHost(Successor);
      }
      v2 = (struct _RM_HAM_ACTIVITY_HOST *)NextHost;
      if ( NextHost )
      {
        break;
      }
      Successor = HamRcNodeGetSuccessor((struct _HAM_RC_TREE_NODE *)(v3 - 40), Successor);
    }
    while ( Successor );
    if ( Successor )
    {
      CemRcObjectDereference(Successor);
    }
  }
  return v2;
}
