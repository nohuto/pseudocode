/*
 * XREFs of HIDSM_FindAndSetTargetState @ 0x1C000352C
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0002EF8 (HIDSM_RunStateMachine.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C000BAE0 (WPP_RECORDER_SF_qLLL.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013AB0 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013BEC (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     HIDSM_LogUnhandledEvent @ 0x1C0020C3C (HIDSM_LogUnhandledEvent.c)
 */

char __fastcall HIDSM_FindAndSetTargetState(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v3; // r9
  unsigned int v4; // r15d
  int v5; // r10d
  unsigned int v6; // edi
  unsigned int v8; // r12d
  char v9; // r13
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  char v15; // cl
  __int64 v16; // r15
  int v17; // esi
  int v18; // ecx
  bool v19; // zf
  __int64 v20; // rsi
  int v21; // ebp
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-68h]
  int v25; // [rsp+90h] [rbp+8h]

  LODWORD(v2) = *(_DWORD *)(a1 + 880);
  v3 = *(_QWORD *)(a1 + 968);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 976);
  v6 = a2;
  v8 = v2;
  v9 = 1;
  while ( 1 )
  {
    v10 = 1002;
    v11 = 0LL;
    v12 = *(_QWORD *)(v3 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v8 + 852) - v5));
    v13 = *(_DWORD *)(v12 + 32);
    if ( v13 != 1000 )
    {
      v14 = 0LL;
      while ( v6 != v13 )
      {
        v11 = (unsigned int)(v11 + 1);
        v14 = (unsigned int)v11;
        v13 = *(_DWORD *)(v12 + 8 * v11 + 32);
        if ( v13 == 1000 )
          goto LABEL_8;
      }
      v10 = *(_DWORD *)(v12 + 8 * v14 + 36);
      if ( v10 != 1002 )
        break;
    }
LABEL_8:
    if ( !v8 )
      break;
    --v8;
  }
  if ( v10 == 1000 )
    return 0;
  if ( v10 == 1002 )
  {
    HIDSM_LogUnhandledEvent(a1, v6);
    return 0;
  }
  if ( v8 < (unsigned int)v2 )
  {
    v15 = *(_BYTE *)(a1 + 832);
    do
    {
      v16 = *(_QWORD *)(a1 + 960);
      v2 = (unsigned int)(v2 - 1);
      v17 = *(_DWORD *)(a1 + 4 * v2 + 852);
      if ( *(_DWORD *)(a1 + 976) == 2000 )
      {
        v18 = *(_DWORD *)(a1 + 12LL * ((v15 - 1) & 0x3F) + 4);
        v25 = v18;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLLL(*(_QWORD *)(v16 + 672), v11, v12, v3, v24, *(_QWORD *)v16, v18, 232, v17);
          v18 = v25;
        }
        if ( v17 == 2067 )
        {
          *(_QWORD *)(v16 + 2168) = MEMORY[0xFFFFF78000000014];
          *(_BYTE *)(v16 + 2164) = v18 != 2016;
        }
        else if ( v17 == 2016 )
        {
          *(_QWORD *)(v16 + 2184) = MEMORY[0xFFFFF78000000014];
        }
        if ( v18 == 2016 )
        {
          *(_QWORD *)(v16 + 2192) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_Dx_NoWake(v16, 0LL, *(unsigned int *)(*(_QWORD *)(v16 + 432) + 48LL), v3);
        }
        else if ( v18 == 2067 )
        {
          *(_QWORD *)(v16 + 2176) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v16, v11, v12, v3);
        }
      }
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v17;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      v15 = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
      *(_BYTE *)(a1 + 832) = v15;
    }
    while ( (unsigned int)v2 > v8 );
    v6 = a2;
    v4 = 0;
  }
  *(_DWORD *)(a1 + 4LL * v8 + 852) = v10;
  v19 = *(_DWORD *)(a1 + 976) == 2000;
  v20 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(a1 + 880) = v8;
  if ( v19 )
  {
    v21 = *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLLL(*(_QWORD *)(v20 + 672), v11, v12, v3, v24, *(_QWORD *)v20, v21, v6, v10);
    v22 = 2067LL;
    if ( v10 == 2067 )
    {
      *(_QWORD *)(v20 + 2168) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(v20 + 2164) = v21 != 2016;
    }
    else if ( v10 == 2016 )
    {
      *(_QWORD *)(v20 + 2184) = MEMORY[0xFFFFF78000000014];
    }
    if ( v21 == 2016 )
    {
      *(_QWORD *)(v20 + 2192) = MEMORY[0xFFFFF78000000014];
      if ( v6 != 2023 )
        v4 = *(_DWORD *)(*(_QWORD *)(v20 + 432) + 48LL);
      LOBYTE(v22) = v6 == 2023;
      TraceLoggingStateExit_Dx_NoWake(v20, v22, v4, v3);
    }
    else if ( v21 == 2067 )
    {
      *(_QWORD *)(v20 + 2176) = MEMORY[0xFFFFF78000000014];
      TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v20, 2067LL, v12, v3);
    }
  }
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v10;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v8;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = v6;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v9;
}
