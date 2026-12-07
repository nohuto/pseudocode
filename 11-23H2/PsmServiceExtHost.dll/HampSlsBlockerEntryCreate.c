/*
 * XREFs of ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampSlsBlockerEntryCleanup@@YAXPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryInitialize@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?HampSlsHostBlockerNameFromPsmKey@@YAXPEAU_RM_PSM_KEY@@PEAW4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_BLOCKER_NAME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampSlsBlockerEntryCreate(
        struct _HAM_SLEEP_STUDY_CONTEXT *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2,
        struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **a3)
{
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *Heap; // rax
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v7; // rbx
  int BlockerFromGuid; // edi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-B0h] BYREF
  GUID v15; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v16; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF

  v12 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Heap = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x68uLL);
  v7 = Heap;
  if ( Heap )
  {
    HampSlsBlockerEntryInitialize(a2, Heap);
    HampSlsHostBlockerNameFromPsmKey(
      (struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 + 24),
      0LL,
      (struct _HAM_SLEEP_STUDY_BLOCKER_NAME *)SourceString);
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (unsigned int)HampSlsCreateGuid(&v16) )
    {
      BlockerFromGuid = -1073741823;
    }
    else
    {
      v9 = *((_QWORD *)a1 + 1);
      v14 = v16;
      v15 = GUID_SLEEPSTUDY_BLOCKER_PLM_PHASE;
      LODWORD(v11) = 3;
      BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                          v9,
                          (__int64)&v15,
                          (__int64)&v14,
                          (__int64)&DestinationString,
                          v11,
                          (__int64)&v12);
      if ( BlockerFromGuid >= 0 )
      {
        BlockerFromGuid = SleepstudyHelperBuildBlocker(v12, (__int64)v7 + 56);
        if ( BlockerFromGuid >= 0 )
        {
          *(struct _GUID *)((char *)v7 + 40) = v14;
          *a3 = v7;
          v7 = 0LL;
          v12 = 0LL;
          BlockerFromGuid = 0;
        }
      }
    }
  }
  else
  {
    BlockerFromGuid = -1073741801;
  }
  if ( v12 )
  {
    SleepstudyHelperDestroyBlockerBuilder();
  }
  if ( v7 )
  {
    HampSlsBlockerEntryCleanup(v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return (unsigned int)BlockerFromGuid;
}
