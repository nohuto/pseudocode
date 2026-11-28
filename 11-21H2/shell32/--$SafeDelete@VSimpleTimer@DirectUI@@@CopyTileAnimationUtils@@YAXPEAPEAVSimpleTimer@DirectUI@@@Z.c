/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x18036C658
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180378BDC (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x18037B71C (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x18016AB6C (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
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
