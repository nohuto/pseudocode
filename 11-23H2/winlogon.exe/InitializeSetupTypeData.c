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
  CUser *v2; // rcx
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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupDWORDValue);
LABEL_3:
    v2 = WPP_GLOBAL_Control;
  }
  dword_1400E377C = Data;
  dword_1400E3780 = 1;
  if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)v2 + 2),
      0x13u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      Data,
      dword_1400E3784);
  }
}
