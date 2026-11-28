/*
 * XREFs of CloseRegKey @ 0x1400998B0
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

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}
