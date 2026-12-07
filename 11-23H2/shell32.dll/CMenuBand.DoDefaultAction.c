/*
 * XREFs of ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 */

__int64 __fastcall CMenuBand::DoDefaultAction(CMenuBand *this, struct tagVARIANT *a2, const struct _GUID *a3)
{
  LONG lVal; // edx
  __int64 v4; // rbx
  int ButtonCmd; // eax

  lVal = a2->lVal;
  if ( lVal )
  {
    if ( lVal >= 0 )
    {
      v4 = *((_QWORD *)this + 12);
    }
    else
    {
      v4 = *((_QWORD *)this + 11);
    }
    ButtonCmd = GetButtonCmd(*(HWND *)(v4 + 16), (lVal & 0x7FFFFFFFu) - 1);
    SendMessageW(*(HWND *)(v4 + 16), 0x45Eu, ButtonCmd, 256LL);
  }
  else
  {
    CMenuBand::_CancelMode((struct IUnknown **)this - 16, 2u, a3);
  }
  return 0LL;
}
