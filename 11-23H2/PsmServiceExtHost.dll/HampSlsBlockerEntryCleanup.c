/*
 * XREFs of ?HampSlsBlockerEntryCleanup@@YAXPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callers:
 *     ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerTreeDeleteCallback@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     CemRcObjectDereference
 */

void __fastcall HampSlsBlockerEntryCleanup(struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rcx

  v1 = *((unsigned __int8 *)a1 + 32);
  if ( (_BYTE)v1 != 5 && (_BYTE)v1 )
  {
    SleepstudyHelperBlockerActiveDereference(*((_QWORD *)a1 + v1 + 8));
  }
  v3 = (_QWORD *)((char *)a1 + 72);
  v4 = 4LL;
  do
  {
    if ( *v3 )
    {
      SleepstudyHelperDestroyBlocker();
      *v3 = 0LL;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( *((_QWORD *)a1 + 7) )
  {
    SleepstudyHelperDestroyBlocker();
    *((_QWORD *)a1 + 7) = 0LL;
  }
  v5 = (_QWORD *)*((_QWORD *)a1 + 3);
  if ( v5 )
  {
    CemRcObjectDereference(v5);
  }
}
