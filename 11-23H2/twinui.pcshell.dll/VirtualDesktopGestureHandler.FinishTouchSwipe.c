/*
 * XREFs of ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXW4GestureType@3@W4GestureEndState@3@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopGestureHandler::FinishTouchSwipe(
        VirtualDesktopGestureHandler *this,
        const struct TouchSwipeArgs *a2)
{
  char *v5; // rbp
  char v6; // bl
  char *v7; // r14
  int v8; // eax
  unsigned int v9; // edi
  char v10; // si
  _BYTE v11[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-38h] BYREF
  int v13; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *((_QWORD *)this + 9) )
  {
    v5 = (char *)this - 8;
    v6 = 1;
    v7 = (char *)this + 80;
    wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (VirtualDesktopGestureHandler *)((char *)this + 80),
      (wil::ActivityThreadWatcher *)v11);
    *((_BYTE *)this + 400) = 0;
    v8 = VirtualDesktopGestureContext::Commit(
           *((VirtualDesktopGestureContext **)this + 9),
           (struct IVirtualDesktopGestureHandlerPrivate *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
           (int)*((float *)a2 + 4),
           *((_BYTE *)a2 + 25));
    v9 = v8;
    if ( v8 >= 0 )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::Stop((__int64)v7, 1, 0);
      v9 = 0;
      v6 = 0;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1736LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v8);
      v10 = 1;
    }
    if ( v13 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
      v6 = v10;
    }
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
    if ( v6 )
    {
      VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)(v5 + 16), 0);
    }
    return v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1728LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
