/*
 * XREFs of ??1SharedPaintingState@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall SharedPaintingState::~SharedPaintingState(SharedPaintingState *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 64);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  }
  if ( *((_QWORD *)this + 7) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 7);
  }
  if ( *((_QWORD *)this + 5) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 5);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 4);
  if ( *((_QWORD *)this + 3) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 3);
  }
  if ( *((_QWORD *)this + 2) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 2);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 1);
  }
}
