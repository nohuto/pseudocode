/*
 * XREFs of ?HampProcessSnapshotEnsureAdditionalCapacity@@YAJPEAU_HAM_PROCESS_SNAPSHOT@@K@Z
 * Callers:
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callees:
 *     ?HampReAllocateHeapZero@@YAJPEAPEAX_K@Z
 */

__int64 __fastcall HampProcessSnapshotEnsureAdditionalCapacity(struct _HAM_PROCESS_SNAPSHOT *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v4; // r8d
  unsigned __int64 v5; // rbx
  __int64 result; // rax

  v2 = *((_DWORD *)a1 + 4);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    return 3221225621LL;
  }
  LODWORD(v5) = *((_DWORD *)a1 + 5);
  if ( v4 <= (unsigned int)v5 )
  {
    return 0LL;
  }
  if ( (_DWORD)v5 )
  {
    while ( 1 )
    {
      v5 = 2LL * (unsigned int)v5;
      if ( v5 > 0xFFFFFFFF )
      {
        return 3221225621LL;
      }
      if ( (unsigned int)v5 >= v4 )
      {
        goto LABEL_9;
      }
    }
  }
  LODWORD(v5) = v2 + a2;
LABEL_9:
  if ( !is_mul_ok((unsigned int)v5, 8uLL) )
  {
    return 3221225621LL;
  }
  result = HampReAllocateHeapZero((void **)a1, 8LL * (unsigned int)v5);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !is_mul_ok((unsigned int)v5, 4uLL) )
  {
    return 3221225621LL;
  }
  result = HampReAllocateHeapZero((void **)a1 + 1, 4LL * (unsigned int)v5);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a1 + 5) = v5;
    return 0LL;
  }
  return result;
}
