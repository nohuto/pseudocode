/*
 * XREFs of _GetTopLevelWindow
 * Callers:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 *     ?RequestModernAppClose@@YAHXZ
 *     ?SetCompositionInputWindowUIOwner@@YAHPEAUtagWND@@0@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::GetWindowStateForPartNotification
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxSetForegroundCheckNoActivate
 *     _GetNextQueueWindow
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 *     _lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()
 *     CitGetWindowInfo
 *     CreateOrGetRedirectionBitmap
 *     GetDPITransformationMonitor
 *     IsTopLevelOrLayeredChildWindow
 *     NtUserBeginLayoutUpdate
 *     NtUserGetTopLevelWindow
 *     NtUserGetWindowCompositionAttribute
 *     NtUserLayoutCompleted
 *     NtUserNavigateFocus
 *     NtUserSetWindowPos
 *     ProtectedContentAccessCheck
 *     TransformVectorWithInputTargetPrecedence
 *     UpdateWindowMonitor
 *     xxxCreateWindowEx
 *     xxxRealDefWindowProc
 *     xxxSetLayeredWindow
 *     xxxSetWindowPos
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTopLevelWindow(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rax

  if ( a1 )
  {
    while ( 1 )
    {
      v1 = *(_QWORD *)(a1 + 104);
      if ( !v1 )
      {
        break;
      }
      v2 = *(_QWORD *)(a1 + 24);
      if ( v2 )
      {
        v3 = *(_QWORD *)(v2 + 8);
        if ( v3 )
        {
          if ( v1 == *(_QWORD *)(v3 + 24) )
          {
            return a1;
          }
        }
      }
      a1 = *(_QWORD *)(a1 + 104);
    }
    return 0LL;
  }
  return a1;
}
