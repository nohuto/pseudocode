/*
 * XREFs of ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1801D01D0
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x180531650 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x1801D031A (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::HasFocusIO(CSaveControlsModule *this)
{
  unsigned int HasFocus; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v5; // rbx

  HasFocus = 1;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 240), v3);
  v5 = Descendent;
  if ( Descendent )
  {
    HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 26));
    if ( HasFocus == 1 )
      return (unsigned int)_ControlHostHasFocus(*((struct CAppControlHost **)v5 + 27));
  }
  return HasFocus;
}
