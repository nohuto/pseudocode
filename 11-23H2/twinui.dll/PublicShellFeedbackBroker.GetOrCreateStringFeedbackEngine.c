/*
 * XREFs of ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z
 *     ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z
 *     ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ
 *     ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z
 * Callees:
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

StringFeedbackEngineExternal **__fastcall PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(__int64 a1)
{
  StringFeedbackEngineExternal **v1; // rbx
  StringFeedbackEngineExternal **v2; // rax
  StringFeedbackEngineExternal *v3; // rdi
  StringFeedbackEngineExternal *v4; // rcx
  StringFeedbackEngineExternal *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (StringFeedbackEngineExternal **)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v2 = Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(&v6);
    if ( v1 != v2 )
    {
      v3 = *v2;
      *v2 = 0LL;
      v4 = *v1;
      if ( v3 != *v1 )
      {
        if ( v4 )
        {
          (**(void (__fastcall ***)(StringFeedbackEngineExternal *, __int64))v4)(v4, 1LL);
        }
        *v1 = v3;
      }
    }
    if ( v6 )
    {
      (**(void (__fastcall ***)(StringFeedbackEngineExternal *, __int64))v6)(v6, 1LL);
    }
  }
  return v1;
}
