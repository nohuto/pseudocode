/*
 * XREFs of ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x180681578
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180681BE0 (-_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180681F50 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_MarkItem(CMenuSFToolbar *this, int a2)
{
  __int64 v2; // rax
  HWND *v5; // rdi

  v2 = *((_QWORD *)this + 52);
  v5 = (HWND *)((char *)this + 240);
  if ( *(int *)(v2 + 156) >= 0 )
  {
    SendMessageW(*v5, 0x406u, *(int *)(v2 + 156), 0LL);
    *(_DWORD *)(*((_QWORD *)this + 52) + 156LL) = -1;
  }
  if ( (*((_BYTE *)this + 496) & 0x20) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 52) + 156LL) = a2;
    SendMessageW(*v5, 0x406u, *(int *)(*((_QWORD *)this + 52) + 156LL), 1LL);
  }
}
