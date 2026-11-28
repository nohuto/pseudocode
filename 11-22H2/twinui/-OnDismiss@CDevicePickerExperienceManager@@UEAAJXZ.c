/*
 * XREFs of ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x18022E480
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041ED8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x18022DFB0 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnDismiss(CDevicePickerExperienceManager *this)
{
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804B0818,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return CDevicePickerExperienceManager::HideFlyout((CDevicePickerExperienceManager *)((char *)this - 16));
}
