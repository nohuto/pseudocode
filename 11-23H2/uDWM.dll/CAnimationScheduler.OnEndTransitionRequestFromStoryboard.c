/*
 * XREFs of ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 * Callers:
 *     ?OnEndTransitionRequest@CAnimationScheduler@@QEAAJH@Z
 *     ?OnEndTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_RecycleAbandonedStoryboards@CAnimationScheduler@@AEAAXXZ
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0d_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationScheduler::OnEndTransitionRequestFromStoryboard(
        CAnimationScheduler *this,
        unsigned int a2,
        struct CStoryboard *a3)
{
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  struct _GUID v13; // xmm6
  int v14; // r9d
  unsigned __int64 v15; // rax
  struct _GUID v17; // [rsp+30h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0d_EtwEventWriteTransfer(v7, &UdwmSystemAnimation_EndTransitionRequest, a2);
  }
  v8 = -2147467259;
  v9 = *((_DWORD *)this + 10) - 1;
  v10 = v9;
  if ( v9 >= 0 )
  {
    v6 = (_QWORD *)(*((_QWORD *)this + 2) + 8LL * v9);
    while ( 1 )
    {
      v11 = *v6;
      if ( !*(_DWORD *)(*v6 + 24LL) && *(_DWORD *)(v11 + 72) == a2 && *(struct CStoryboard **)(v11 + 88) == a3 )
      {
        break;
      }
      --v6;
      if ( --v10 < 0 )
      {
        goto LABEL_20;
      }
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 96LL))(*v6);
    v8 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801286AC, 1LL, v12, 0x132u);
    }
    else
    {
      v13 = *(struct _GUID *)(v11 + 48);
      v8 = -2147024809;
      v14 = -2147024809;
      v15 = *(_QWORD *)(v11 + 48) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
      {
        v15 = _mm_srli_si128((__m128i)v13, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
      }
      if ( v15 )
      {
        v17 = *(struct _GUID *)(v11 + 48);
        v14 = CAnimationClockCoordinator::OnEndAnimationClock(
                *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                &v17);
        if ( v14 == -2147019873 )
        {
          v17 = v13;
          v14 = CAnimationScheduler::_ScheduleStoryboardsForAnimationClock(this, &v17);
        }
        v8 = v14;
        if ( v14 >= 0 )
        {
          goto LABEL_15;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801286AC, 1LL, v14, 0x135u);
    }
LABEL_20:
    if ( *(_DWORD *)(v11 + 72) == a2 && (!*(_DWORD *)(v11 + 24) || !*(_BYTE *)(v11 + 76)) )
    {
      CStoryboard::Abandon((struct _GUID *)v11);
    }
  }
LABEL_15:
  CAnimationScheduler::_RecycleAbandonedStoryboards(this, (__int64)v6);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
  return v8;
}
