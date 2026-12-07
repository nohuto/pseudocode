/*
 * XREFs of ?SetFocused@CScrollViewerHost@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CScrollViewerHost::SetFocused(CScrollViewerHost *this, char a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 176) && !*((_QWORD *)this + 21) )
  {
    v3 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 56,
                &v3) >= 0 )
    {
      (*(void (__fastcall **)(CScrollViewerHost *, __int64))(*(_QWORD *)this + 288LL))(this, v3);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v3);
  }
}
