/*
 * XREFs of StateMachineThreadContext_InitializeContextPool
 * Callers:
 *     StateMachineRun
 * Callees:
 *     memset_0
 *     StateMachineThreadContext_FreeContextPool
 *     WPP_SF_D
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx

  LastError = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      goto LABEL_15;
    }
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork(StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
    {
      break;
    }
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_15;
      }
      v8 = 15;
LABEL_11:
      WPP_SF_D(v7->Logger, v8, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, LastError);
      goto LABEL_15;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v8 = 14;
    goto LABEL_11;
  }
LABEL_15:
  if ( LastError )
  {
    StateMachineThreadContext_FreeContextPool((__int64)a1);
  }
  return LastError;
}
