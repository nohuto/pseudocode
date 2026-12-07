/*
 * XREFs of ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskWindow::SetPositionAndViewData(
        CTaskWindow *this,
        const struct tagRECT *const a2,
        const struct APPLICATION_VIEW_DATA *a3)
{
  int v6; // edi
  ImmersiveOwnedWindowHelper *v7; // rax
  const struct tagRECT *v8; // r8
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( (*((_BYTE *)this + 60) & 2) == 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6,
      &v10);
    v6 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *const, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a2,
           a3);
    if ( v6 >= 0 )
    {
      v7 = (ImmersiveOwnedWindowHelper *)(*(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)this + 32LL))(this);
      if ( v7 )
      {
        ImmersiveOwnedWindowHelper::RepositionOwnedWindows(v7, (__int128 *)&a2->left, v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
