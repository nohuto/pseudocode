/*
 * XREFs of NtUserGetThreadState
 * Callers:
 *     <none>
 * Callees:
 *     _GetQueueStatus
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// local variable allocation has failed, the output may be wrong!
ULONG_PTR NtUserGetThreadState(ULONG UserThreadState)
{
  __int64 v1; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  ULONG_PTR v9; // rbx
  __int64 v10; // rsi
  ULONG v11; // edi
  ULONG v12; // edi
  ULONG v13; // edi
  ULONG v14; // edi
  ULONG v15; // edi
  ULONG_PTR *v16; // rax
  ULONG v17; // edi
  ULONG v18; // edi
  ULONG v19; // edi
  ULONG v20; // edi
  ULONG v21; // edi
  ULONG v22; // edi
  HANDLE CurrentProcessId; // rax

  if ( UserThreadState == 14 )
  {
    return 1LL;
  }
  v4 = EnterSharedCrit(*(_QWORD *)&UserThreadState, v1);
  v9 = 0LL;
  v10 = v4;
  if ( (int)UserThreadState > 7 )
  {
    v17 = UserThreadState - 8;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                v5 = 2LL;
                if ( v22 == 2 )
                {
                  v9 = (*(_DWORD *)(v4 + 1280) >> 29) & 1;
                }
              }
              else
              {
                CurrentProcessId = PsGetCurrentProcessId();
                v6 = gpidLogon;
                if ( CurrentProcessId == (HANDLE)gpidLogon || *(PVOID *)(v10 + 464) == grpdeskLogon )
                {
                  v9 = 1LL;
                }
              }
            }
            else
            {
              v9 = *(_QWORD *)(v4 + 808);
            }
          }
          else
          {
            v9 = *(unsigned int *)(*(_QWORD *)(v4 + 432) + 776LL);
          }
        }
        else
        {
          v6 = gpqForeground;
          LOBYTE(v9) = *(_QWORD *)(v4 + 440) == gpqForeground;
        }
      }
      else
      {
        v9 = *(int *)(v4 + 576);
      }
    }
    else
    {
      v6 = *(_QWORD *)(v4 + 520);
      if ( v6 )
      {
        if ( *(_QWORD *)(v6 + 32) )
        {
          v5 = 1LL;
        }
        else
        {
          v5 = 4LL;
          if ( (*(_DWORD *)(v6 + 84) & 0x300) == 0 )
          {
            v5 = 2LL;
          }
        }
        v9 = v5 | 8;
        if ( (*(_DWORD *)(v6 + 84) & 1) == 0 )
        {
          v9 = v5;
        }
      }
    }
    goto LABEL_46;
  }
  if ( UserThreadState != 7 )
  {
    if ( UserThreadState )
    {
      v11 = UserThreadState - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 8599);
                  v9 = *(int *)(*(_QWORD *)(v10 + 456) + 4LL);
                }
              }
              else
              {
                LOBYTE(v9) = (GetQueueStatus(7295) & 5) != 0;
              }
              goto LABEL_46;
            }
            v16 = *(ULONG_PTR **)(v4 + 800);
          }
          else
          {
            v16 = *(ULONG_PTR **)(v4 + 792);
          }
          if ( v16 )
          {
            v9 = *v16;
          }
          goto LABEL_46;
        }
        v6 = *(_QWORD *)(*(_QWORD *)(v4 + 440) + 112LL);
      }
      else
      {
        v6 = *(_QWORD *)(*(_QWORD *)(v4 + 440) + 128LL);
      }
    }
    else
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v4 + 440) + 120LL);
    }
    if ( v6 )
    {
      v9 = *(_QWORD *)v6;
    }
    goto LABEL_46;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 440) + 408LL);
LABEL_46:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
