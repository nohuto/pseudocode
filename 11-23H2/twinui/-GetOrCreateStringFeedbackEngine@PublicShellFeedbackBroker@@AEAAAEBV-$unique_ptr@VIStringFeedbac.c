/*
 * XREFs of ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18025DB28
 * Callers:
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x18025E4B0 (-StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z.c)
 *     ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18025E6B0 (-StopCapture@PublicShellFeedbackBroker@@UEAAJXZ.c)
 *     ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x18025E800 (-UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z.c)
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18025E8B0 (-add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z @ 0x18025EA00 (-add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@.c)
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025EAD0 (-remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 *     ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025EB50 (-remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18025FA4C (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 */

void (__fastcall ****__fastcall PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(
        __int64 a1))(_QWORD, __int64)
{
  void (__fastcall ****v1)(_QWORD, __int64); // rbx
  _QWORD *StringFeedbackEngineExternal; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rdi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v1 = (void (__fastcall ****)(_QWORD, __int64))(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    StringFeedbackEngineExternal = (_QWORD *)Windows::Internal::Feedback::CreateStringFeedbackEngineExternal((int)&v6);
    if ( v1 != StringFeedbackEngineExternal )
    {
      v3 = (void (__fastcall ***)(_QWORD, __int64))*StringFeedbackEngineExternal;
      *StringFeedbackEngineExternal = 0LL;
      v4 = *v1;
      if ( v3 != *v1 )
      {
        if ( v4 )
          (**v4)(v4, 1LL);
        *v1 = v3;
      }
    }
    if ( v6 )
      (**v6)(v6, 1LL);
  }
  return v1;
}
