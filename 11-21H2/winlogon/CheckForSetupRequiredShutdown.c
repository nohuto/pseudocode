/*
 * XREFs of CheckForSetupRequiredShutdown @ 0x1400997C4
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009A0F0 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     DeleteSetupShutdownRequest @ 0x1400999D8 (DeleteSetupShutdownRequest.c)
 *     QuerySetupDWORDValue @ 0x140099E60 (QuerySetupDWORDValue.c)
 */

__int64 __fastcall CheckForSetupRequiredShutdown(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int SetupDWORDValue; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupShutdownRequired", (LPBYTE)&Data);
  if ( SetupDWORDValue )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupDWORDValue);
    }
  }
  else if ( Data <= 2 )
  {
    *a1 = Data;
    v2 = 1;
    DeleteSetupShutdownRequest();
  }
  return v2;
}
