/*
 * XREFs of InitializeSetupTypeData
 * Callers:
 *     WinMain
 * Callees:
 *     GetRespecializeFlag
 *     QuerySetupDWORDValue
 *     WPP_SF_D
 *     WPP_SF_dd
 */

void InitializeSetupTypeData()
{
  int RespecializeFlag; // eax
  int SetupDWORDValue; // eax
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400E3780 )
  {
    return;
  }
  RespecializeFlag = GetRespecializeFlag();
  Data = 0;
  dword_1400E3784 = RespecializeFlag;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( !SetupDWORDValue )
  {
    goto LABEL_3;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupDWORDValue);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  dword_1400E377C = Data;
  dword_1400E3780 = 1;
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 1) != 0 && v2->Level >= 4u )
  {
    WPP_SF_dd(v2->Logger, 0x13u, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, Data, dword_1400E3784);
  }
}
