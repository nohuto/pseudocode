/*
 * XREFs of InitializeSetupTypeData @ 0x140042548
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_dd @ 0x140022A28 (WPP_SF_dd.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     QuerySetupDWORDValue @ 0x140042398 (QuerySetupDWORDValue.c)
 *     GetRespecializeFlag @ 0x1400424DC (GetRespecializeFlag.c)
 */

void InitializeSetupTypeData()
{
  int RespecializeFlag; // eax
  CUser *v1; // rcx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400E3780 )
    return;
  RespecializeFlag = GetRespecializeFlag();
  Data = 0;
  dword_1400E3784 = RespecializeFlag;
  if ( !(unsigned int)QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data) )
    goto LABEL_3;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
LABEL_3:
    v1 = WPP_GLOBAL_Control;
  }
  dword_1400E377C = Data;
  dword_1400E3780 = 1;
  if ( v1 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 1) != 0 && *((_BYTE *)v1 + 25) >= 4u )
    WPP_SF_dd(*((_QWORD *)v1 + 2), 19LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
}
