/*
 * XREFs of CloseRegKey @ 0x14004246C
 * Callers:
 *     GetSetupCommandLine @ 0x1400422B4 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x140042398 (QuerySetupDWORDValue.c)
 *     DeleteSetupShutdownRequest @ 0x1400B1298 (DeleteSetupShutdownRequest.c)
 *     QuerySetupValueExists @ 0x1400B1450 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x1400B14D8 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400B17EC (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
  }
  return v1;
}
