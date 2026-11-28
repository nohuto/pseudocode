/*
 * XREFs of ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400B045C
 * Callers:
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400979AC (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     CheckForSetupRequiredShutdown @ 0x1400AFF34 (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400B0168 (-IsSetupInProgress@@YAHXZ.c)
 *     QuerySetupValueExists @ 0x1400B02A0 (QuerySetupValueExists.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupShutdownAction(int *a1, enum _SHUTDOWN_ACTION *a2)
{
  CUser *v4; // rcx
  __int64 v5; // rdx
  HKEY v6; // rcx
  int v7; // eax
  int v8; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400E2784 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1);
  if ( !qword_1400E3DC8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1);
  if ( dword_1400E277C )
  {
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 24LL;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
LABEL_19:
      *a1 = 1;
      goto LABEL_24;
    }
    *a1 = 0;
  }
  else
  {
    if ( !dword_1400E2780 )
      goto LABEL_24;
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 25LL;
      goto LABEL_18;
    }
    v9 = 0;
    v7 = QuerySetupValueExists(v6, &v9);
    v8 = 0;
    if ( !v7 )
      v8 = v9;
    *a1 = v8;
  }
  *a2 = ShutdownReboot;
LABEL_24:
  if ( !*a1 )
  {
    if ( (unsigned int)IsSetupInProgress() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
      }
      *a1 = 1;
      *a2 = ShutdownReboot;
    }
    if ( !*a1 && Handle )
    {
      if ( NtSetEvent(Handle, 0LL) < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
      }
      if ( NtClose(Handle) < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
      }
      Handle = 0LL;
    }
  }
}
