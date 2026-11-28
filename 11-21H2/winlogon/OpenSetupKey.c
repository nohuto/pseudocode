/*
 * XREFs of OpenSetupKey @ 0x140099D1C
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x1400999D8 (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x140099AC4 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x140099E60 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x140099F34 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x140099FBC (SetRespecializeFlag.c)
 *     SetSetupType @ 0x14009A2D0 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
  }
  return v2;
}
