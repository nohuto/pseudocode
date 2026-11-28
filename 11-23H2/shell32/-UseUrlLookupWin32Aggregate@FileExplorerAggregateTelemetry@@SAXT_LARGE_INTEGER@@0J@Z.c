/*
 * XREFs of ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180276374
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18007D414 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B94 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@222AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180270B0C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1802732D0 (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z.c)
 */

void __fastcall FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2)
{
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG v8; // [rsp+48h] [rbp-30h] BYREF
  LONGLONG v9; // [rsp+50h] [rbp-28h] BYREF
  LONGLONG v10; // [rsp+58h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+60h] [rbp-18h] BYREF

  if ( (unsigned int)dword_180823020 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180823020, 0x400000000000LL) )
    {
      v7 = v4;
      v8 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v9 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v10 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v11[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v5,
        byte_180752E19,
        v6,
        (__int64)v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7);
    }
  }
}
