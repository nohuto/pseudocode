/*
 * XREFs of ?SetupTimeline@CScreenRotation@@AEAAJW4RotationTimelineReason@1@@Z
 * Callers:
 *     ?OnAnimationComplete@CScreenRotation@@UEAAJI@Z
 *     ?Start@CScreenRotation@@QEAAJXZ
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VIDCompositionAnimationStats@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CScreenRotation::SetupTimeline(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // ecx
  _QWORD *v6; // r8
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // r8
  char v10; // al
  const EVENT_DESCRIPTOR *v11; // rdx
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-28h] BYREF

  CScreenRotation::CleanupTimeline((CScreenRotation *)a1);
  v4 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         120LL);
  v13.Ptr = v4;
  if ( v4 )
  {
    v5 = 100;
    if ( a2 != 1 )
    {
      v5 = 400;
    }
    CTimelineBase::CTimelineBase(v4, (float)((float)v5 / 1000.0), 0.0, 1.0, 0);
    *v6 = &CTimeline<float>::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 304) = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0xFBu);
    return v7;
  }
  *(_DWORD *)(a1 + 312) = a2;
  v8 = CDesktopManager::RegisterForGlobalTimeChangeNotification((struct CVisual *)a1);
  v7 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xFFu);
    return v7;
  }
  v10 = *(_BYTE *)(a1 + 388);
  *(_BYTE *)(a1 + 296) = 1;
  if ( a2 == 1 )
  {
    if ( v10 )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        v11 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_Delay_Start;
LABEL_22:
        McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v11, v9, 1u, &v13);
      }
    }
    else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v11 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_Delay_Start;
      goto LABEL_22;
    }
  }
  else if ( v10 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v11 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_HintDelay_Start;
      goto LABEL_22;
    }
  }
  else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v11 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_HintDelay_Start;
    goto LABEL_22;
  }
  if ( !*(_QWORD *)(a1 + 392) )
  {
    wil::com_ptr_t<IDCompositionAnimationStats,wil::err_returncode_policy>::reset((__int64 *)(a1 + 392));
    if ( (int)DCompositionCreateAnimationStats(a1 + 392) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 392) + 24LL))(*(_QWORD *)(a1 + 392), 0LL);
    }
  }
  return v7;
}
