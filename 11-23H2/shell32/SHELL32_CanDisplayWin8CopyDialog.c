/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog @ 0x1801B4770
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180570F60 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SHELL32_CanDisplayWin8CopyDialog(__int64 a1, bool *a2)
{
  int CanDisplayWin8CopyDialog; // eax
  unsigned int v3; // ecx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  CanDisplayWin8CopyDialog = CopyTileAnimationUtils::CanDisplayWin8CopyDialog((CopyTileAnimationUtils *)&v5, a2);
  v3 = 0;
  if ( CanDisplayWin8CopyDialog >= 0 )
    return v5 != 0;
  return v3;
}
