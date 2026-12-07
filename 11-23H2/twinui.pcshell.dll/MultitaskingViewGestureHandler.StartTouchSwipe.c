/*
 * XREFs of ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SwipeGestureState@II_N@MultitaskingViewTelemetry@@SAX$$QEAI0$$QEA_N@Z
 *     ?CreateAndOpenAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?DetermineTouchGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall MultitaskingViewGestureHandler::StartTouchSwipe(
        MultitaskingViewGestureHandler *this,
        UINT32 a2,
        const struct TouchSwipeArgs *a3,
        int *a4)
{
  const char *v8; // r9
  int updated; // esi
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  char v13; // r15
  char v14; // r12
  int v15; // esi
  __int64 v16; // r8
  int *v17; // r9
  int *v18; // r9
  bool v19; // al
  bool v20; // si
  __int64 v21; // r8
  int *v22; // r9
  float v23; // edx
  bool v24; // zf
  float v25; // [rsp+20h] [rbp-10h] BYREF
  int v26[3]; // [rsp+24h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v28; // [rsp+78h] [rbp+48h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( *((_BYTE *)this + 216) )
  {
    return 0LL;
  }
  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFC) == 0 && *(_DWORD *)a3 != 3 )
  {
    *((_DWORD *)this + 48) = a2;
    if ( !GetPointerType(a2, (POINTER_INPUT_TYPE *)this + 51) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xB9,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v8);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), 1LL);
    *((_QWORD *)this + 20) = MultitaskingViewGestureHandler::GetTimestampForPointerInput(
                               (MultitaskingViewGestureHandler *)((char *)this - 16),
                               a2);
    updated = MultitaskingViewGestureHandler::UpdateDeviceDimensions(
                (MultitaskingViewGestureHandler *)((char *)this - 16),
                a2);
    if ( updated >= 0 )
    {
      LODWORD(v28) = (int)*((float *)a3 + 2);
      HIDWORD(v28) = (int)*((float *)a3 + 3);
      v11 = v28;
      HIDWORD(v28) = 0;
      *((_QWORD *)this + 14) = v11;
      LOBYTE(v28) = 0;
      updated = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                  (MultitaskingViewGestureHandler *)((char *)this - 16),
                  (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v28);
      if ( updated >= 0 )
      {
        v12 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
                *((_DWORD *)this + 28),
                *((_DWORD *)this + 29));
        v13 = v28;
        v14 = BYTE4(v28);
        v15 = MultitaskingViewGestureHandlerHelpers::DetermineTouchGestureAction(v12, v28, SBYTE4(v28));
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          v16,
          v17);
        v19 = *((_BYTE *)a3 + 24) && v15 == 1 && *((_DWORD *)a3 + 1) == 3;
        *((_BYTE *)this + 196) = v19;
        *((_DWORD *)this + 50) = v19 ? v15 : 0;
        v20 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11) && !v13 && (v14 & 1) == 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
          1u,
          3u,
          v18);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          v21,
          v22);
        if ( !v20
          || (updated = MultitaskingViewGestureHandler::CreateAndOpenAppThumbnailWindows((MultitaskingViewGestureHandlerHelpers ****)this - 2),
              updated >= 0) )
        {
          v23 = *(float *)a3;
          if ( *(_DWORD *)a3 != 1 )
          {
            updated = MultitaskingViewGestureHandler::ProcessTouchGestureInput((__int64)this - 16, 1, (__int64)&v28);
            if ( updated < 0 )
            {
              v10 = 237LL;
              goto LABEL_9;
            }
            v23 = *(float *)a3;
          }
          v24 = *((_QWORD *)this + 10) == *((_QWORD *)this + 11);
          v25 = v23;
          LOBYTE(v28) = !v24;
          v26[0] = 1;
          MultitaskingViewTelemetry::SwipeGestureState<unsigned int,unsigned int,bool>(v26, (int *)&v25, (char *)&v28);
          return 0LL;
        }
        v10 = 232LL;
      }
      else
      {
        v10 = 193LL;
      }
    }
    else
    {
      v10 = 189LL;
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    177LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
