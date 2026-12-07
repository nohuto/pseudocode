/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 *     ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled
 *     _anonymous_namespace_::IsHighContrast
 *     _lambda_80c23f15640492c1b9ef5533f06a5322_::operator()
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
