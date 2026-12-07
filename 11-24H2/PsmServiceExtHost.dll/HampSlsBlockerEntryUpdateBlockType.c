/*
 * XREFs of ?HampSlsBlockerEntryUpdateBlockType@@YAJPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@W4_HAM_PDC_BLOCK_TYPE@@PEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 * Callees:
 *     ?HampSlsCreateGuid@@YAJPEAU_GUID@@@Z
 *     ?RtlStringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampSlsBlockerEntryUpdateBlockType(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int BlockerFromGuid; // ebx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v19; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v20; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Source[256]; // [rsp+90h] [rbp-70h] BYREF
  int v22; // [rsp+290h] [rbp+190h]

  v5 = a2;
  v20 = 0LL;
  memset_0(Source, 0, 0x204uLL);
  v8 = *(unsigned __int8 *)(a1 + 32);
  v15 = 0LL;
  v16 = 0LL;
  DestinationString = 0LL;
  v19 = 0LL;
  if ( (_BYTE)v8 != 5 )
  {
    v9 = *(_QWORD *)(a1 + 8 * v8 + 64);
    v15 = v9;
    if ( (_BYTE)v8 )
    {
      SleepstudyHelperBlockerActiveDereference(v9);
    }
  }
  if ( !(_BYTE)v5 )
  {
    goto LABEL_13;
  }
  v10 = *(_QWORD *)(a1 + 8 * v5 + 64);
  v15 = v10;
  if ( v10 )
  {
LABEL_12:
    SleepstudyHelperBlockerActiveReference(v10);
LABEL_13:
    BlockerFromGuid = 0;
    *(_BYTE *)(a1 + 32) = v5;
    goto LABEL_14;
  }
  RtlStringCchPrintfExW(Source, 0x100uLL, &v18, 0LL, 0, L"%s (%u)", a4 + 24, v5);
  v22 = wcsnlen(Source, 0x100uLL) + 1;
  RtlInitUnicodeString(&DestinationString, Source);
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
      BlockerFromGuid = SleepstudyHelperBuildBlocker(v16, (__int64)&v15);
      if ( BlockerFromGuid >= 0 )
      {
        v16 = 0LL;
        *(_QWORD *)(a1 + 8 * v5 + 64) = v15;
        v10 = v15;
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
