/*
 * XREFs of ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14008787C
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WluiFinishOperation @ 0x14002D49C (WluiFinishOperation.c)
 *     ShutdownActionToFlags @ 0x140087824 (ShutdownActionToFlags.c)
 */

__int64 __fastcall ShutdownWindowsWorker(int a1, int a2, unsigned int *a3)
{
  unsigned int v5; // eax
  bool v6; // zf
  UINT v7; // ebx
  UINT uFlags; // [rsp+30h] [rbp+8h] BYREF

  uFlags = 0;
  if ( a2 )
  {
    v5 = WluiFinishOperation(8, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids, v5);
    }
  }
  ShutdownActionToFlags(a1, (int *)&uFlags, 0LL, a3);
  v6 = a1 == 1;
  v7 = uFlags;
  if ( v6 )
    v7 = uFlags | 0x10000000;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_8900970356fb3b7b000f4a7b0d00fed3_Traceguids);
  }
  return ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v7);
}
