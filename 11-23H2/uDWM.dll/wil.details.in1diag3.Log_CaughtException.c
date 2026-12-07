/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _CGlobalTimeTrackVisual::OnGlobalTimeUpdated_::_1_::catch$17
 *     _CTopLevelWindow3D::StopAnimation_::_1_::catch$17
 *     _CWindowList::_CWindowList_::_1_::catch$36
 *     _CWindowList::ForceUpdateScene_::_1_::catch$28
 *     _CWindowList::MoveSize_::_1_::catch$39
 *     _CWindowList::MoveSize_::_1_::catch$41
 *     _CWindowList::ProcessAsyncDwmMessage_::_1_::catch$54
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
