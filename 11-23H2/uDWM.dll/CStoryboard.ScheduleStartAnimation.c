/*
 * XREFs of ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStoryboard::ScheduleStartAnimation(CStoryboard *this)
{
  unsigned int v2; // edi
  CAnimationEngine *v3; // rsi
  int v4; // r12d
  unsigned int v5; // r9d
  unsigned int v6; // edx
  __int64 v7; // r14
  __int64 v8; // r10
  unsigned int v9; // r8d
  int started; // eax
  __int64 v11; // rdx
  int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-30h]
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+44h] [rbp-Ch]
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+88h] [rbp+38h] BYREF

  v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = -2147467259;
  v3 = 0LL;
  if ( *((_DWORD *)this + 6) != 2 || !*((_DWORD *)this + 30) || (v3 = CDesktopManager::AcquireAnimationEngine()) == 0LL )
  {
LABEL_16:
    CStoryboard::Abandon((struct _GUID *)this);
    if ( !v3 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v4 = *(_DWORD *)(*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 16LL))(this);
  v16 = 0LL;
  v17 = 0;
  v5 = 0;
  v18 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( *((_DWORD *)this + 30) )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * v7) + 40LL);
      v19 = v8;
      v9 = v6 + 1;
      if ( v6 + 1 < v6 )
      {
        break;
      }
      if ( v9 > v5 )
      {
        v13 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v16, 8u, 1, &v19);
        v2 = v13;
        if ( v13 < 0 )
        {
          v14 = 192;
          goto LABEL_20;
        }
        v6 = HIDWORD(v18);
        v5 = v18;
      }
      else
      {
        *(_QWORD *)(v16 + 8LL * v6++) = v8;
        HIDWORD(v18) = v9;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *((_DWORD *)this + 30) )
      {
        goto LABEL_9;
      }
    }
    v2 = -2147024362;
    v13 = -2147024362;
    v14 = 181;
LABEL_20:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v14);
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v13, 0x1650u);
    goto LABEL_23;
  }
LABEL_9:
  started = CAnimationEngine::ScheduleStartAnimation(v3, v4, (__int64)&v16, (unsigned int *)this + 7);
  v2 = started;
  if ( started < 0 )
  {
    v15 = 5714;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, started, v15);
LABEL_23:
    DynArrayImpl<0>::~DynArrayImpl<0>(&v16);
    goto LABEL_16;
  }
  *((_DWORD *)this + 6) = 3;
  CStoryboard::_LogStoryboardEvent(this, v11);
  if ( (*(unsigned __int8 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 128LL))(this) )
  {
    started = CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance);
    v2 = started;
    if ( started < 0 )
    {
      v15 = 5719;
      goto LABEL_22;
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(&v16);
  CStoryboard::_NotifyStoryboardState((__int64)this, 3);
  (*(void (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 40LL))(this);
LABEL_12:
  CAnimationEngine::Release(v3);
LABEL_13:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v20);
  return v2;
}
