/*
 * XREFs of ?UserReinitializeStockFonts@@YAXKH@Z
 * Callers:
 *     UserOnGreTextReady
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     GetCharDimensions
 *     GreSelectFontInternal
 *     UpdateDpiMetricsCacheDPISERVERINFO
 */

void __fastcall UserReinitializeStockFonts()
{
  __int64 v0; // rbx
  __int64 SystemFont; // rax
  __int64 SessionDpiServerInfo; // rbx
  __int64 v3; // rax

  GreReinitializeStockFonts();
  v0 = Get96DpiServerInfo();
  SystemFont = GreGetSystemFont(0LL);
  *(_QWORD *)(v0 + 24) = SystemFont;
  GreSelectFontInternal(*(_QWORD *)(gpDispInfo + 64LL), SystemFont, 1);
  *(_DWORD *)(v0 + 32) = GetCharDimensions(*(_QWORD *)(gpDispInfo + 64LL), v0 + 40, (_DWORD *)(v0 + 36));
  SessionDpiServerInfo = GetSessionDpiServerInfo();
  v3 = GreGetSystemFont(1LL);
  *(_QWORD *)(SessionDpiServerInfo + 24) = v3;
  GreSelectFontInternal(*(_QWORD *)(gpDispInfo + 64LL), v3, 1);
  GreSelectFontInternal(*(_QWORD *)(gpDispInfo + 72LL), *(_QWORD *)(SessionDpiServerInfo + 24), 1);
  *(_DWORD *)(SessionDpiServerInfo + 32) = GetCharDimensions(
                                             *(_QWORD *)(gpDispInfo + 64LL),
                                             SessionDpiServerInfo + 40,
                                             (_DWORD *)(SessionDpiServerInfo + 36));
  UpdateDpiMetricsCacheDPISERVERINFO();
}
