/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 */

void __fastcall wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietHoursProfile__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(*(Windows::Data::Notifications::QuietHoursProfile **)(a2 + 224));
  }
}
