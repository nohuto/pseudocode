/*
 * XREFs of ?AddCommas64@@YAPEAG_JPEAGI@Z
 * Callers:
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 *     AddCommasExportW
 * Callees:
 *     ?GetNLSGrouping@@YAIXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

char *__fastcall AddCommas64(__int64 a1, char *a2, unsigned int a3)
{
  __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  *(_QWORD *)&Format.NumDigits = 0LL;
  *(&Format.Grouping + 1) = 0;
  *(_QWORD *)&Format.NegativeOrder = 0LL;
  cchNumber = a3;
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 40LL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, (LPWSTR)a2, cchNumber) )
  {
    StringCchCopyW(a2, cchNumber, (char *)Value);
  }
  return a2;
}
