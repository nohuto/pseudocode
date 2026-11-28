/*
 * XREFs of ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804FD4D8
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804FB768 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     <none>
 */

char __fastcall SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(
        wchar_t *Str,
        const unsigned __int16 *a2)
{
  wchar_t *v3; // rdi
  wchar_t *v4; // rax
  char v5; // cl

  v3 = wcschr(Str, 0x21u);
  v4 = wcschr(Str, 0x3Au);
  v5 = 0;
  if ( v4 )
    return v3 != 0LL;
  return v5;
}
