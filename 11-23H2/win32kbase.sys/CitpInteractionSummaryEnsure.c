/*
 * XREFs of ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 * Callers:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 *     ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 *     ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     CitBackgroundMouseInput
 * Callees:
 *     ?CitpInteractionSummaryAllocate@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryStartTracking@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

struct _CIT_INTERACTION_SUMMARY *__fastcall CitpInteractionSummaryEnsure(
        struct _CIT_IMPACT_CONTEXT *a1,
        struct _CIT_PROCESS ***a2,
        __int16 a3)
{
  struct _CIT_INTERACTION_SUMMARY *v3; // rdi
  struct _CIT_PROG_DATA *v7; // rbx
  struct _CIT_INTERACTION_SUMMARY **v8; // r14
  struct _CIT_PROCESS **v9; // rbx
  char v10; // al
  struct _CIT_PROG_DATA *v12; // rax
  __int128 v13; // [rsp+20h] [rbp-38h]
  struct _CIT_INTERACTION_SUMMARY *v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  if ( (*(&xmmword_1C028BD04 + 8) & 1) == 0 )
  {
    return v3;
  }
  v7 = 0LL;
  if ( (*(&xmmword_1C028BD04 + 8) & 2) != 0 )
  {
    v12 = CitpProcessEnsureProgData(a2[1]);
    v7 = v12;
    if ( !v12 )
    {
      return v3;
    }
    v8 = (struct _CIT_INTERACTION_SUMMARY **)((char *)v12 + 88);
  }
  else
  {
    v8 = (struct _CIT_INTERACTION_SUMMARY **)(a2 + 4);
  }
  v3 = *v8;
  if ( *v8 )
  {
    if ( ((*((unsigned __int16 *)v3 + 50) >> 2) & 0x1FFF) == dword_1C028BD1C )
    {
      goto LABEL_11;
    }
    CitpInteractionSummaryDelete(v8);
  }
  CitpInteractionSummaryAllocate(&v14, (const char *)a2);
  v3 = v14;
  if ( v14 )
  {
    if ( v7 )
    {
      *((_WORD *)v14 + 50) |= 1u;
      *((_QWORD *)v3 + 3) = v7;
    }
    else
    {
      *((_QWORD *)v14 + 3) = a2;
    }
    *v8 = v3;
    if ( v3 )
    {
LABEL_11:
      *((_WORD *)v3 + 57) |= a3;
      if ( *(struct _CIT_INTERACTION_SUMMARY **)v3 == v3 )
      {
        CitpInteractionSummaryStartTracking(a1, v3);
      }
      *((_QWORD *)v3 + 2) |= (unsigned __int64)*a2;
      v9 = a2[1];
      LODWORD(v13) = *((_DWORD *)v9 + 14);
      WORD2(v13) = *(_WORD *)SGDGetUserSessionState(a1);
      WORD3(v13) = *((_WORD *)xmmword_1C028BD20 + 58);
      *((_QWORD *)&v13 + 1) = PsGetProcessCreateTimeQuadPart(*v9);
      *((_DWORD *)v3 + 24) = PsGetProcessSequenceNumber((__int64)*v9);
      *(_OWORD *)((char *)v3 + 76) = v13;
      v10 = *((_BYTE *)a2 + 108);
      if ( (v10 & 1) == 0 )
      {
        *((_BYTE *)a2 + 108) = v10 | 1;
        CitpStatIncrement((unsigned __int16 *)v3 + 51, 1);
      }
    }
    return v3;
  }
  return 0LL;
}
