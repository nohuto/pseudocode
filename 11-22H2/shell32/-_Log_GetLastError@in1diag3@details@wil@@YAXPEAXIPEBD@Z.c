/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380C28
 * Callers:
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800685E4 (_anonymous_namespace_--IsCrossFadeAnimationEnabled.c)
 *     _anonymous_namespace_::IsHighContrast @ 0x180068650 (_anonymous_namespace_--IsHighContrast.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x18007DF50 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180091360 (GetPidlsFromTaskbarLayout.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _lambda_80c23f15640492c1b9ef5533f06a5322_::operator() @ 0x180120E88 (_lambda_80c23f15640492c1b9ef5533f06a5322_--operator().c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x180126CC8 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z @ 0x180126EE4 (-DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801D9EB8 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x180370B20 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x1803644E4 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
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
