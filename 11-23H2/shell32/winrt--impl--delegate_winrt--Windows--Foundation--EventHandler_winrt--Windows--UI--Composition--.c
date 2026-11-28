/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x180160B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x180133018 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x180161904 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int128 v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v2 && std::_Ref_count_base::_Incref_nz(v2) )
    v3 = *(_OWORD *)(a1 + 8);
  else
    v3 = 0LL;
  if ( (_QWORD)v3 )
    Composition::_RemoveInvalidDevices((Composition *)v3);
  if ( *((_QWORD *)&v3 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v3 + 1));
  return 0LL;
}
