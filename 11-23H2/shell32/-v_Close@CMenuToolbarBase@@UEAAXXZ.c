/*
 * XREFs of ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180042680
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180042620 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?v_Close@CToolbarMenu@@UEAAXXZ @ 0x180686420 (-v_Close@CToolbarMenu@@UEAAXXZ.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180043F28 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 */

void __fastcall CMenuToolbarBase::v_Close(HWND *this)
{
  HWND v2; // rcx

  CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
  v2 = this[2];
  if ( v2 )
  {
    KillTimer(v2, 0x8001uLL);
    KillTimer(this[2], 0x8002uLL);
    KillTimer(this[2], 0x8003uLL);
    KillTimer(this[2], 0x8004uLL);
    KillTimer(this[2], 0x8005uLL);
    KillTimer(this[2], 0x8006uLL);
    KillTimer(this[2], 0x8009uLL);
    DestroyWindow(this[2]);
    this[2] = 0LL;
  }
}
