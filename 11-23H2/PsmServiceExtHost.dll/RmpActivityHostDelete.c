/*
 * XREFs of ?RmpActivityHostDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpActivityHostCleanupCommonState@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpActivityHostRemoveFromTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPolicyResizeScratchBuffers@@YAJPEAU_RM_POLICY_WORK_BUFFER@@KK@Z
 *     ?RmpPsmAppFamilyTableTryRemoveActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall RmpActivityHostDelete(unsigned __int64 a1)
{
  char *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  _RTL_BITMAP *v6; // rax

  if ( *(_QWORD *)(a1 + 1424) )
  {
    RmpActivityHostRemoveFromRemediationGroup((struct _RM_ACTIVITY_HOST *)a1, 1);
  }
  v2 = (char *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 872) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)((a1 & -(__int64)(v2 != 0LL)) + 0x30) + 40LL) + 176LL))();
    *(_QWORD *)(a1 + 872) = 0LL;
  }
  v3 = (_QWORD *)(a1 + 1072);
  v4 = *(_QWORD *)(a1 + 1072);
  if ( v4 )
  {
    v5 = a1 & -(__int64)(v2 != 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 40LL) + 192LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 40LL) + 176LL))(*v3);
    *v3 = 0LL;
  }
  RmpActivityHostRemoveFromTables((struct _RM_ACTIVITY_HOST *)a1);
  RmpPsmAppFamilyTableTryRemoveActivityHost((struct _RM_ACTIVITY_HOST *)a1);
  RmpActivityHostCleanupCommonState((struct _RM_ACTIVITY_HOST *)a1);
  v6 = *(_RTL_BITMAP **)(a1 + 56);
  RmpPolicyResizeScratchBuffers(v6 + 10, --v6[13].SizeOfBitMap, 0);
  RmpObjectRelease((struct _RM_OBJECT_HEADER *)a1);
}
