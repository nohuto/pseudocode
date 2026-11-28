/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0
 * Callers:
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180035F20 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x180052F00 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180053120 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18005F770 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180067798 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18006785C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800A8924 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A90C0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A9270 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800AF2B8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800AF3BC (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B9A5C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180565B8C (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
