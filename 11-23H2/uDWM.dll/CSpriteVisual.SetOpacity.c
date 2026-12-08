/*
 * XREFs of ?SetOpacity@CSpriteVisual@@UEAAXN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIVisual@Composition@UI@Windows@@@?$ComPtr@UISpriteVisual@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSpriteVisual::SetOpacity(CSpriteVisual *this, double a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK v7; // [rsp+40h] [rbp+8h] BYREF

  CVisual::SetOpacity(this, a2);
  v7.Ptr = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ISpriteVisual>::As<Windows::UI::Composition::IVisual>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
         (__int64 *)&v7);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      87LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v3,
      v5);
  }
  v4 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v7.Ptr + 184LL))(v7.Ptr);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      88LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v4,
      v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
}
