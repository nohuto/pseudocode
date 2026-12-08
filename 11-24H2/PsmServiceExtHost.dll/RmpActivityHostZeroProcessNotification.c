/*
 * XREFs of ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ?ReleaseResourcesWithoutNotify@ExternalResourceSet@ExecutionModel@@QEAAXXZ
 *     ?Revoke@ExternalResourceSet@ExecutionModel@@QEAAX_N@Z
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpActivityHostZeroProcessNotification(struct _RM_ACTIVITY_HOST *a1)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  HANDLE *v4; // rsi
  char *v5; // rcx

  v2 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 6) + 3536LL) + 88LL);
  v3 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = (HANDLE *)v3[4];
    (*((void (__fastcall **)(HANDLE *))*v4 + 1))(v4);
    v5 = (char *)v4[167];
    v3 = (_QWORD *)*v3;
    if ( a1 == (struct _RM_ACTIVITY_HOST *)v5 )
    {
      if ( v5 )
      {
        RmpObjectRelease(v5);
        v4[167] = 0LL;
      }
      if ( (*((unsigned __int8 (__fastcall **)(HANDLE *))*v4 + 7))(v4) )
      {
        ExecutionModel::ExternalResourceSet::ReleaseResourcesWithoutNotify(v4);
      }
      else
      {
        ExecutionModel::ExternalResourceSet::Revoke((ExecutionModel::ExternalResourceSet *)v4, 1);
      }
    }
    (*((void (__fastcall **)(HANDLE *))*v4 + 2))(v4);
  }
  *((_QWORD *)a1 + 173) = 0LL;
  *((_QWORD *)a1 + 174) = 0LL;
  *((_DWORD *)a1 + 350) = 0;
  RmpActivityHostResourceSetsChanged(a1);
  if ( *((_QWORD *)a1 + 162) && *((_QWORD *)a1 + 163) )
  {
    CempListEntryRemoveAndClear((_LIST_ENTRY *)a1 + 81);
    RmpObjectRelease((char *)a1);
  }
  if ( *((_QWORD *)a1 + 178) )
  {
    RmpActivityHostRemoveFromRemediationGroup((char *)a1, 1);
  }
  else
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)a1 + 7) + 80LL));
  }
  RmpActivityHostCheckQueueDelete(a1);
}
