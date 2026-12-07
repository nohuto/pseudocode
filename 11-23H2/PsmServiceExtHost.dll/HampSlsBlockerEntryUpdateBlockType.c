/*
 * XREFs of ?HampSlsBlockerEntryUpdateBlockType@@YAJPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@W4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?HampSlsHostBlockerNameFromPsmKey@@YAXPEAU_RM_PSM_KEY@@PEAW4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_BLOCKER_NAME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampSlsBlockerEntryUpdateBlockType(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int BlockerFromGuid; // ebx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  _BYTE v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v19; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v20; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF

  v16 = 0LL;
  v5 = a2;
  v7 = *(unsigned __int8 *)(a1 + 32);
  v15[0] = v5;
  if ( (_BYTE)v7 != 5 )
  {
    v9 = *(_QWORD *)(a1 + 8 * v7 + 64);
    v17 = v9;
    if ( (_BYTE)v7 )
    {
      SleepstudyHelperBlockerActiveDereference(v9);
    }
  }
  if ( !(_BYTE)v5 )
  {
    goto LABEL_13;
  }
  v10 = *(_QWORD *)(a1 + 8 * v5 + 64);
  v17 = v10;
  if ( v10 )
  {
LABEL_12:
    SleepstudyHelperBlockerActiveReference(v10);
LABEL_13:
    BlockerFromGuid = 0;
    *(_BYTE *)(a1 + 32) = v5;
    goto LABEL_14;
  }
  HampSlsHostBlockerNameFromPsmKey(
    (struct _RM_PSM_KEY *)(a4 + 24),
    (enum _HAM_PDC_BLOCK_TYPE *)v15,
    (struct _HAM_SLEEP_STUDY_BLOCKER_NAME *)SourceString);
  RtlInitUnicodeString(&DestinationString, SourceString);
  if ( (unsigned int)HampSlsCreateGuid(&v19) )
  {
    BlockerFromGuid = -1073741823;
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(a3 + 8);
  LODWORD(v14) = 3;
  v20 = v19;
  BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                      v12,
                      a1 + 40,
                      (__int64)&v20,
                      (__int64)&DestinationString,
                      v14,
                      (__int64)&v16);
  if ( BlockerFromGuid >= 0 )
  {
    BlockerFromGuid = SleepstudyHelperSetBlockerParentHandle(v16, *(_QWORD *)(a1 + 56));
    if ( BlockerFromGuid >= 0 )
    {
      BlockerFromGuid = SleepstudyHelperBuildBlocker(v16, (__int64)&v17);
      if ( BlockerFromGuid >= 0 )
      {
        v16 = 0LL;
        *(_QWORD *)(a1 + 8 * v5 + 64) = v17;
        v10 = v17;
        goto LABEL_12;
      }
    }
  }
LABEL_14:
  if ( v16 )
  {
    SleepstudyHelperDestroyBlockerBuilder();
  }
  return (unsigned int)BlockerFromGuid;
}
