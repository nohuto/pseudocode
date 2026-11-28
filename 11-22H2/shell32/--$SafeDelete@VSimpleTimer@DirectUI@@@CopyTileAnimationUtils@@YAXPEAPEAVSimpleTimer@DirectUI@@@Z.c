/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F3824
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803FDF3C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803FFE84 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1801B7722 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void **__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(void ***a1)
{
  void **v2; // rcx
  void **result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
    *a1 = 0LL;
  }
  return result;
}
