/*
 * XREFs of ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@I_K@Z
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 * Callees:
 *     ?CitpInteractionSummaryStartTracking@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 */

void __fastcall CitpInteractionSummariesFlush(struct _CIT_IMPACT_CONTEXT *a1, char a2)
{
  struct _CIT_INTERACTION_SUMMARY **v4; // r15
  ULONG64 v5; // rsi
  int v6; // r14d
  struct _CIT_INTERACTION_SUMMARY *v7; // rbx
  struct _CIT_INTERACTION_SUMMARY *v8; // rdx
  struct _CIT_INTERACTION_SUMMARY **v9; // rax
  __int64 v10; // rax
  struct _CIT_INTERACTION_SUMMARY *v11; // [rsp+20h] [rbp-10h] BYREF
  struct _CIT_INTERACTION_SUMMARY **v12; // [rsp+28h] [rbp-8h]

  v4 = (struct _CIT_INTERACTION_SUMMARY **)((char *)a1 + 264);
  v12 = &v11;
  v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v6 = 0;
  v11 = (struct _CIT_INTERACTION_SUMMARY *)&v11;
  while ( 1 )
  {
    v7 = *v4;
    if ( *v4 == (struct _CIT_INTERACTION_SUMMARY *)v4 )
    {
      break;
    }
    CitpInteractionSummaryStopTracking(*v4, v5);
    ++v6;
    if ( !a2 && (*((_BYTE *)v7 + 119) || *((_BYTE *)v7 + 127)) )
    {
      v9 = v12;
      if ( *v12 != (struct _CIT_INTERACTION_SUMMARY *)&v11 )
      {
LABEL_17:
        __fastfail(3u);
      }
      *((_QWORD *)v7 + 1) = v12;
      *(_QWORD *)v7 = &v11;
      *v9 = v7;
      v12 = (struct _CIT_INTERACTION_SUMMARY **)v7;
    }
  }
  if ( v6 )
  {
    ++*((_DWORD *)a1 + 73);
  }
  *((_DWORD *)a1 + 72) = v5;
  *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  while ( 1 )
  {
    v8 = v11;
    if ( v11 == (struct _CIT_INTERACTION_SUMMARY *)&v11 )
    {
      break;
    }
    if ( *((struct _CIT_INTERACTION_SUMMARY ***)v11 + 1) != &v11 )
    {
      goto LABEL_17;
    }
    v10 = *(_QWORD *)v11;
    if ( *(struct _CIT_INTERACTION_SUMMARY **)(*(_QWORD *)v11 + 8LL) != v11 )
    {
      goto LABEL_17;
    }
    v11 = *(struct _CIT_INTERACTION_SUMMARY **)v11;
    *(_QWORD *)(v10 + 8) = &v11;
    *((_QWORD *)v8 + 1) = v8;
    *(_QWORD *)v8 = v8;
    CitpInteractionSummaryStartTracking(a1, v8);
  }
}
