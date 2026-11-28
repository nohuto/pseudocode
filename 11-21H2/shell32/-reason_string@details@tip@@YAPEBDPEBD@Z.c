/*
 * XREFs of ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800D9C20
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXXZ @ 0x1800D9B90 (-evaluate@-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXXZ.c)
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x180244084 (-evaluate@_tip_ApplyFilterTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ @ 0x180244464 (-evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ @ 0x180244668 (-evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const char *__fastcall tip::details::reason_string(tip::details *this, const char *a2)
{
  const char *result; // rax
  const char *v3; // rdx
  char v4; // r8

  for ( result = (const char *)this; ; result = v3 )
  {
    v4 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
      break;
    this = (tip::details *)((char *)this + 1);
    v3 = (const char *)this;
    if ( v4 != 58 )
      v3 = result;
  }
  return result;
}
