/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180330C30
 * Callers:
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x180188AAD (_PaintBatch--ApplyMonitorBrush_--_1_--catch$125.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18032CD00 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$24 @ 0x180411A74 (_COpenFileLocationMenu--_OpenFileLocation_--_1_--catch$24.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$10 @ 0x1804EF6AB (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndApply_--_1_--catch$10.c)
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$7 @ 0x1805CDEFF (_Settings--Internal--UnsupportedHardwareNotificationCache--TryGetValidCachedValue_--_1_--catch$7.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$10 @ 0x1805CE447 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--catch$10.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$84 @ 0x1805FD60C (_DesktopSpotlightReportAction_--_1_--catch$84.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$8 @ 0x180601DA4 (_SpotlightHotspotHandler_Action_--_1_--catch$8.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$4 @ 0x180601E71 (_SpotlightHotspotHandler_Dislike_--_1_--catch$4.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$4 @ 0x180601F3D (_SpotlightHotspotHandler_Like_--_1_--catch$4.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$8 @ 0x18060206F (_SpotlightHotspotHandler_Next_--_1_--catch$8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180333330 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-38h]
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, v4), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xA7F, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
