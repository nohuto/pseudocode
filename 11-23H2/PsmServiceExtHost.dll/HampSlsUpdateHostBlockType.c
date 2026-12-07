/*
 * XREFs of ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callers:
 *     ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 * Callees:
 *     ?HampSlsBlockerEntryCleanup@@YAXPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryFind@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@_KPEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 *     ?HampSlsBlockerEntryFindOrInsert@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@PEAPEAU2@@Z
 *     ?HampSlsBlockerEntryUpdateBlockType@@YAJPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@W4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetId@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall HampSlsUpdateHostBlockType(__int64 a1, struct _RM_HAM_ACTIVITY_HOST *a2, unsigned __int8 a3)
{
  unsigned __int64 Id; // rax
  int v7; // r8d
  int v8; // r8d
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v9; // rdi
  int v10; // r8d
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *v11; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-40h] BYREF
  struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]

  P = 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return;
  }
  if ( !a3 )
  {
    if ( (*(_BYTE *)(a1 + 32) & 2) == 0 && (*(_BYTE *)(a1 + 32) & 1) != 0 )
    {
      Id = RmHamHostGetId(a2);
      if ( (int)HampSlsBlockerEntryFind((struct _HAM_SLEEP_STUDY_CONTEXT *)a1, Id, &v11) >= 0
        && (int)HampSlsBlockerEntryUpdateBlockType((__int64)v11, 0, a1, (__int64)a2) < 0
        && (unsigned int)dword_1800DB218 > 4
        && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
      {
        LODWORD(v11) = v7;
        v14 = &v11;
        v15 = 4LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB218,
          (unsigned __int8 *)dword_1800C30A5,
          0LL,
          0LL,
          3u,
          &v13);
      }
    }
    return;
  }
  if ( (int)HampSlsBlockerEntryCreate(
              (struct _HAM_SLEEP_STUDY_CONTEXT *)a1,
              a2,
              (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY **)&P) >= 0 )
  {
    if ( (*(_BYTE *)(a1 + 32) & 2) == 0 && (*(_BYTE *)(a1 + 32) & 1) != 0 )
    {
      v9 = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)P;
      HampSlsBlockerEntryFindOrInsert((struct _HAM_SLEEP_STUDY_CONTEXT *)a1, (_RTL_BALANCED_NODE *)P, &v11);
      if ( v11 == v9 )
      {
        v9 = 0LL;
      }
      P = v9;
      if ( (int)HampSlsBlockerEntryUpdateBlockType((__int64)v11, a3, a1, (__int64)a2) < 0
        && (unsigned int)dword_1800DB218 > 4
        && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
      {
        LODWORD(v11) = v10;
        v14 = &v11;
        v15 = 4LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1800DB218,
          (unsigned __int8 *)dword_1800C30A5,
          0LL,
          0LL,
          3u,
          &v13);
      }
      goto LABEL_15;
    }
  }
  else if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    LODWORD(v11) = v8;
    v14 = &v11;
    v15 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C3069,
      0LL,
      0LL,
      3u,
      &v13);
  }
  v9 = (struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *)P;
LABEL_15:
  if ( v9 )
  {
    HampSlsBlockerEntryCleanup(v9);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
