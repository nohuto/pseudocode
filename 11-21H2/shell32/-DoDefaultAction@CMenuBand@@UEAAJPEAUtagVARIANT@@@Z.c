/*
 * XREFs of ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x1805BF250
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805C0ED8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuBand::DoDefaultAction(CMenuBand *this, struct tagVARIANT *a2)
{
  LONG lVal; // edx
  __int64 v3; // rbx
  int ButtonCmd; // eax

  lVal = a2->lVal;
  if ( lVal )
  {
    if ( lVal >= 0 )
      v3 = *((_QWORD *)this + 12);
    else
      v3 = *((_QWORD *)this + 11);
    ButtonCmd = GetButtonCmd(*(HWND *)(v3 + 16), (lVal & 0x7FFFFFFFu) - 1);
    SendMessageW(*(HWND *)(v3 + 16), 0x45Eu, ButtonCmd, 256LL);
  }
  else
  {
    CMenuBand::_CancelMode((CMenuBand *)((char *)this - 128), 2u);
  }
  return 0LL;
}
