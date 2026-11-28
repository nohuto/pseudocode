/*
 * XREFs of StateMachineThreadContext_InitializeContextPool @ 0x14002F518
 * Callers:
 *     StateMachineRun @ 0x14002EE40 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14002F4B8 (StateMachineThreadContext_FreeContextPool.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  CUser *v7; // rcx
  __int64 v8; // rdx

  LastError = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
      break;
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_15;
      }
      v8 = 15LL;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, LastError);
      goto LABEL_15;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 14LL;
    goto LABEL_11;
  }
LABEL_15:
  if ( LastError )
    StateMachineThreadContext_FreeContextPool((__int64)a1);
  return LastError;
}
