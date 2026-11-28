/*
 * XREFs of ??1SharedPaintingState@@QEAA@XZ @ 0x1800C0D88
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ @ 0x1800E35F0 (-_Destroy@-$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 */

void __fastcall SharedPaintingState::~SharedPaintingState(SharedPaintingState *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 64);
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  if ( *((_QWORD *)this + 7) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 7);
  if ( *((_QWORD *)this + 5) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 5);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((char *)this + 32);
  if ( *((_QWORD *)this + 3) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 3);
  if ( *((_QWORD *)this + 2) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 2);
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 1);
}
