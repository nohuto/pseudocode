/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$10
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$10
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$24
 *     _DesktopSpotlightReportAction_::_1_::catch$84
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$7
 *     _SpotlightHotspotHandler_Action_::_1_::catch$8
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$4
 *     _SpotlightHotspotHandler_Like_::_1_::catch$4
 *     _SpotlightHotspotHandler_Next_::_1_::catch$8
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    wil::details::in1diag3::FailFast_Hr(retaddr, 2687LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
