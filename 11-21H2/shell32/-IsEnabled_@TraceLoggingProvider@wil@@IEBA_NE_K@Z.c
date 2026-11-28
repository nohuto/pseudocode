/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18006889C
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x180054664 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B3198 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800B85A4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18016396A (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x18016574E (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18022ABC4 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1803989F0 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x180547F28 (-IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this)
{
  _DWORD *v1; // rcx
  char v2; // r9

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 && *v1 )
    return (unsigned __int8)tlgKeywordOn(v1, 0LL) != 0;
  return v2;
}
