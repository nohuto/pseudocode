/*
 * XREFs of ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x1804D8A08
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1804D9038 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z @ 0x1804D897C (-SetElementIntValue@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@QEBUPropertyInfo@3@H@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SetElementSize(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        const struct tagSIZE *a3)
{
  unsigned int v3; // ebx
  struct DirectUI::Element *v6; // rax
  __int64 result; // rax
  unsigned int v8; // ebx
  struct DirectUI::Element *v9; // rax

  v3 = *((_DWORD *)a2 + 1);
  v6 = (struct DirectUI::Element *)DirectUI::Element::HeightProp(this, a2, a3);
  result = CopyTileAnimationUtils::SetElementIntValue(this, v6, (const struct DirectUI::PropertyInfo *const)v3);
  if ( (int)result >= 0 )
  {
    v8 = *(_DWORD *)a2;
    v9 = DirectUI::Element::WidthProp();
    return CopyTileAnimationUtils::SetElementIntValue(this, v9, (const struct DirectUI::PropertyInfo *const)v8);
  }
  return result;
}
