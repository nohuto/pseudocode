/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x18031A748
 * Callers:
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x18031D238 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x18038AC80 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeDestroy<DirectUI::Element>(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = DirectUI::Element::Destroy(v1, 1);
  }
  return (int)v1;
}
