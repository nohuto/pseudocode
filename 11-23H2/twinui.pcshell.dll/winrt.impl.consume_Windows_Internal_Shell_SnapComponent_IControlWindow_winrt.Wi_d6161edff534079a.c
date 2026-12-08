/*
 * XREFs of ?TryInsertAfterWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 * Callers:
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::TryInsertAfterWindow(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  PVOID Ptr; // rcx
  signed int v3; // eax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  Ptr = a1->Ptr;
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(PVOID, __int64, char *))(*(_QWORD *)Ptr + 64LL))(Ptr, a2, &v5);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return v5;
}
