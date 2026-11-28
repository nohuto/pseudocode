/*
 * XREFs of CloseRegKey @ 0x1400422DC
 * Callers:
 *     GetSetupCommandLine @ 0x140042124 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x140042208 (QuerySetupDWORDValue.c)
 *     DeleteSetupShutdownRequest @ 0x1400B00E8 (DeleteSetupShutdownRequest.c)
 *     QuerySetupValueExists @ 0x1400B02A0 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x1400B0328 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x1400B063C (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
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
