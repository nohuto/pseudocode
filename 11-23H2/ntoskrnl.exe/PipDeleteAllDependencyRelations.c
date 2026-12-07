/*
 * XREFs of PipDeleteAllDependencyRelations
 * Callers:
 *     PnpDeleteAllDependencyRelations
 * Callees:
 *     PiListEntryToDependencyEdge
 *     PipAttemptDependentStart
 *     PipConvertResolutionsToReservations
 *     PipDeleteDependencyNode
 *     PipFreeDependencyEdge
 *     PipUnlinkDeviceObjectAndDependencyNode
 */

void __fastcall PipDeleteAllDependencyRelations(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  char *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  bool v10; // zf

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1[39] + 80LL);
    if ( v2 )
    {
      ++*(_DWORD *)(v2 + 88);
      PipConvertResolutionsToReservations(v2);
      v3 = *(_QWORD **)(v2 + 16);
      while ( v3 != (_QWORD *)(v2 + 16) )
      {
        v4 = (char *)PiListEntryToDependencyEdge((__int64)v3, 0);
        v3 = (_QWORD *)*v3;
        PipFreeDependencyEdge(v4, v5);
      }
      v6 = *(_QWORD **)(v2 + 32);
      while ( v6 != (_QWORD *)(v2 + 32) )
      {
        v7 = PiListEntryToDependencyEdge((__int64)v6, 1);
        v6 = (_QWORD *)*v6;
        v8 = *(_QWORD *)(v7 + 40);
        ++*(_DWORD *)(v8 + 88);
        PipFreeDependencyEdge((char *)v7, 0LL);
        v9 = *(_QWORD **)(v8 + 48);
        if ( v9 && *(_QWORD *)(v8 + 16) != v8 + 16 )
        {
          PipAttemptDependentStart(v9);
        }
        v10 = (*(_DWORD *)(v8 + 88))-- == 1;
        if ( v10 )
        {
          PipDeleteDependencyNode((_QWORD *)v8);
        }
      }
      PipUnlinkDeviceObjectAndDependencyNode(a1, v2);
      v10 = (*(_DWORD *)(v2 + 88))-- == 1;
      if ( v10 )
      {
        PipDeleteDependencyNode((_QWORD *)v2);
      }
    }
  }
}
