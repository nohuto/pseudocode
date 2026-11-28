/*
 * XREFs of _wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor$0 @ 0x1800CC62F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x1800CE780 (--1-$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@X.c)
 */

__int64 __fastcall wil::make_cloud_store_data_reference_Windows::Data::DoNotDisturb::QuietHoursProfile__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
