/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x180531650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1801D01D0 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x1801D031A (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // rdi
  __int64 v8; // rcx

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && a2->wParam == 13 )
  {
    v5 = StrToID(L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 240), v5);
    v7 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 26));
      if ( !HasFocus )
      {
        v8 = *(_QWORD *)(*((_QWORD *)v7 + 26) + 336LL);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
      }
    }
  }
  return HasFocus;
}
