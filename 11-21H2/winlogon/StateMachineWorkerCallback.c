/*
 * XREFs of StateMachineWorkerCallback @ 0x140008FB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     WPP_SF_q @ 0x14003BA08 (WPP_SF_q.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_WORK a3)
{
  CUser *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, a2);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
      WPP_SF_q(*((_QWORD *)v4 + 2), 11LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, a2);
  }
  v5 = (*(__int64 (__fastcall **)(char *, char *, PTP_WORK))(*((_QWORD *)a2 + 2) + 16LL))(a2 + 32, a2, a3);
  v6 = (void *)*((_QWORD *)a2 + 1);
  *((_DWORD *)a2 + 6) = v5;
  if ( !SetEvent(v6)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, LastError);
  }
}
