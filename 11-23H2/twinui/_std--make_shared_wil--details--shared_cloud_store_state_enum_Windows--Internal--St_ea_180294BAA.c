/*
 * XREFs of _std::make_shared_wil::details::shared_cloud_store_state_enum_Windows::Internal::Storage::Cloud::CloudStoreOptions_&_std::nullptr_t_std::nullptr_t_unsigned_short_const___&_Windows::Internal::Storage::Cloud::WaitTimes__::_1_::dtor$1 @ 0x180294BAA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180100A4C (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_wil::details::shared_cloud_store_state_enum_Windows::Internal::Storage::Cloud::CloudStoreOptions___std::nullptr_t_std::nullptr_t_unsigned_short_const_____Windows::Internal::Storage::Cloud::WaitTimes__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 96));
  }
}
