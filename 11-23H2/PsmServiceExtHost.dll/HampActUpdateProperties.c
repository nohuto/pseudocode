/*
 * XREFs of ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callers:
 *     ?HamSrvUpdateActivityProperties@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callees:
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPdcSignalWorker@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 *     ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpImportanceToRequiredExecutionSpeed@@YA?AW4_RM_EXECUTION_SPEED@@T_RM_ACTIVITY_IMPORTANCE@@@Z
 */

__int64 __fastcall HampActUpdateProperties(struct _HAM_ACTIVITY *a1, struct _HAM_ACTIVITY_DYNAMIC_PROPERTIES *a2)
{
  unsigned __int64 v4; // rsi
  int v5; // eax
  int v6; // ebx
  int v7; // ebp
  int v8; // eax
  unsigned int v9; // ebx
  struct _RM_HAM_ACTIVITY_HOST *v10; // rsi
  int v11; // eax
  struct _HAM_DEPENDENCY_GROUP *v12; // rsi
  int v14; // [rsp+40h] [rbp+8h]
  int v15; // [rsp+40h] [rbp+8h]

  v4 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
  HampHostAcquireLockExclusiveEx(*((PRTL_SRWLOCK *)a1 + 10), 0);
  if ( *((_BYTE *)a1 + 562) == 4 )
  {
    v9 = -1073741275;
LABEL_27:
    HampHostReleaseLockExclusiveEx(*((struct _RM_HAM_ACTIVITY_HOST **)a1 + 10));
    return v9;
  }
  if ( (*((_BYTE *)a1 + 552) & 8) != 0 )
  {
    v9 = -1058275327;
    goto LABEL_27;
  }
  v5 = RmpImportanceToRequiredExecutionSpeed(*((_DWORD *)a1 + 106));
  v6 = *(_DWORD *)a2;
  v7 = v5;
  v14 = *(_DWORD *)a2;
  if ( (*((_DWORD *)a1 + 120) & 3) > v5 )
  {
    v7 = *((_DWORD *)a1 + 120) & 3;
  }
  if ( (v6 & 0x10000) != 0 )
  {
    *((_DWORD *)a1 + 28) &= ~0x200u;
    *((_DWORD *)a1 + 28) |= (v6 & 1) << 9;
  }
  if ( (v6 & 0x40000) != 0 )
  {
    *((_DWORD *)a1 + 28) &= ~0x4000u;
    *((_DWORD *)a1 + 28) |= (v6 & 8) << 11;
    HampPdcSignalWorker((PRTL_SRWLOCK *)(v4 + 120), 0);
  }
  if ( (v14 & 0x20000) != 0 )
  {
    *((_DWORD *)a1 + 28) &= 0xFFFFFE7F;
    *((_DWORD *)a1 + 28) |= (v6 & 6) << 6;
  }
  v8 = *((_DWORD *)a2 + 1);
  v9 = 0;
  v10 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 10);
  v15 = v8;
  if ( (v8 & 1) != 0 )
  {
    if ( !HIBYTE(v8) )
    {
      HIBYTE(v15) = *((_BYTE *)a1 + 427);
      v8 = v15;
    }
    *((_DWORD *)a1 + 106) = v8;
    HampHostUpdateActivityState(v10);
  }
  v11 = RmpImportanceToRequiredExecutionSpeed(*((_DWORD *)a1 + 106));
  if ( (*((_DWORD *)a1 + 120) & 3) > v11 )
  {
    v11 = *((_DWORD *)a1 + 120) & 3;
  }
  if ( v7 == v11 || (unsigned __int8)(*((_BYTE *)a1 + 562) - 2) > 1u )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = HampHostCheckEnterDependencyWorker(v10);
  }
  HampHostReleaseLockExclusiveEx(*((struct _RM_HAM_ACTIVITY_HOST **)a1 + 10));
  if ( v12 )
  {
    HampDepGroupRunStateChangeWorker(v12);
  }
  RmHamHostUpdateSettings(*((_RTL_SRWLOCK **)a1 + 10));
  return v9;
}
