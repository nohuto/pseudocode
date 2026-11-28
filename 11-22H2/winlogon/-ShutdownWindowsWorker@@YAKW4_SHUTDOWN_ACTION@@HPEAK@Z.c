/*
 * XREFs of ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14009E010
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WluiFinishOperation @ 0x140022C5C (WluiFinishOperation.c)
 *     ShutdownActionToFlags @ 0x14009DFB4 (ShutdownActionToFlags.c)
 */

__int64 __fastcall ShutdownWindowsWorker(int a1, int a2, unsigned int *a3)
{
  bool v5; // zf
  UINT v6; // ebx
  UINT uFlags; // [rsp+30h] [rbp+8h] BYREF

  uFlags = 0;
  if ( a2 )
  {
    WluiFinishOperation(8, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
    }
  }
  ShutdownActionToFlags(a1, (int *)&uFlags, 0LL, a3);
  v5 = a1 == 1;
  v6 = uFlags;
  if ( v5 )
    v6 = uFlags | 0x10000000;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, (__int64)&WPP_730fdf1e2db4360f866c1f15ff8914f8_Traceguids);
  }
  return ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6);
}
