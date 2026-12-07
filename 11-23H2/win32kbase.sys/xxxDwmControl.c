/*
 * XREFs of xxxDwmControl
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     VideoPortCalloutThread
 * Callees:
 *     PostWinlogonMessage
 */

__int64 __fastcall xxxDwmControl(int a1, unsigned int a2)
{
  unsigned int v3; // r8d
  bool v4; // zf

  v3 = -1073741823;
  if ( a1 == 1034 )
  {
LABEL_5:
    v4 = g_pepDwm == 0LL;
    goto LABEL_6;
  }
  if ( a1 != 1035 && a1 != 1036 )
  {
    if ( a1 != 1037 )
    {
      return v3;
    }
    goto LABEL_5;
  }
  if ( g_pepDwm )
  {
    v4 = g_bDwmIsShuttingDown == 0;
LABEL_6:
    if ( v4 )
    {
      return v3;
    }
  }
  v3 = PostWinlogonMessage(a1, (struct _EX_RUNDOWN_REF *)a2);
  if ( (v3 & 0x80000000) == 0 && a1 == 1034 )
  {
    g_bDwmIsShuttingDown = 1;
  }
  return v3;
}
