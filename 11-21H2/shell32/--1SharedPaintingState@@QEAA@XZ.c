/*
 * XREFs of ??1SharedPaintingState@@QEAA@XZ @ 0x1800E942C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ @ 0x1800EE350 (-_Destroy@-$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 */

void __fastcall SharedPaintingState::~SharedPaintingState(SharedPaintingState *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 56);
  if ( *v2 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v2);
  if ( *((_QWORD *)this + 6) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)this + 6);
  if ( *((_QWORD *)this + 4) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)this + 4);
  if ( *((_QWORD *)this + 3) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)this + 3);
  if ( *((_QWORD *)this + 2) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)this + 2);
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 1);
}
