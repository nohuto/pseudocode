/*
 * XREFs of ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 * Callers:
 *     ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 *     ?StartTransition@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_STARTTRANSITION@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_OnBeginAnimationClock@CAnimationScheduler@@AEAAJPEAVCStoryboard@@PEBU_GUID@@PEAU3@@Z
 *     ?_RecycleAbandonedStoryboards@CAnimationScheduler@@AEAAXXZ
 *     ?_ShouldContinueStoryboardSetup@CAnimationScheduler@@AEAA_NPEAVCStoryboard@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?SetParentStoryboard@CStoryboard@@QEAAXPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0d_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(
        CAnimationScheduler *this,
        unsigned int a2,
        const struct _GUID *a3,
        struct CStoryboard *a4,
        struct _GUID *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // r8d
  int v15; // esi
  CAnimationScheduler *v16; // rcx
  const struct _GUID *v17; // r8
  __int64 *v19; // r9
  __int64 *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // [rsp+20h] [rbp-40h]
  struct CStoryboard *v26; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+38h] [rbp-28h] BYREF
  __int128 v28; // [rsp+40h] [rbp-20h]

  v27 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0d_EtwEventWriteTransfer(v9, &UdwmSystemAnimation_BeginTransitionRequest, a2);
  }
  v26 = 0LL;
  v10 = -2147467259;
  CAnimationScheduler::_RecycleAbandonedStoryboards(this, v8);
  v11 = 0LL;
  if ( *((_DWORD *)this + 10) )
  {
    v19 = (__int64 *)*((_QWORD *)this + 2);
    v20 = v19;
    while ( 1 )
    {
      v21 = *v20;
      if ( *(_DWORD *)(*v20 + 72) == a2 )
      {
        v28 = *(_OWORD *)(v21 + 32);
        v22 = v28 - *(_QWORD *)&GUID_NULL.Data1;
        if ( (_QWORD)v28 == *(_QWORD *)&GUID_NULL.Data1 )
        {
          v22 = *((_QWORD *)&v28 + 1) - *(_QWORD *)GUID_NULL.Data4;
        }
        if ( !v22 && !*(_DWORD *)(v21 + 24) )
        {
          break;
        }
      }
      v11 = (unsigned int)(v11 + 1);
      ++v20;
      if ( (unsigned int)v11 >= *((_DWORD *)this + 10) )
      {
        goto LABEL_4;
      }
    }
    v26 = (struct CStoryboard *)v19[v11];
    _InterlockedAdd((volatile signed __int32 *)v26 + 2, 1u);
    v10 = 0;
  }
LABEL_4:
  if ( v26 )
  {
    if ( v10 < 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 10) > 0xAu )
  {
    v10 = -2147024809;
    goto LABEL_19;
  }
  v12 = CStoryboardFactory::Create(a2, a4, &v26);
  v10 = v12;
  if ( v12 < 0 )
  {
    v25 = 215;
LABEL_33:
    v23 = v12;
LABEL_36:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801286AC, 1LL, v23, v25);
    goto LABEL_17;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)v26 + 24LL))(v26) )
  {
    v13 = *((_DWORD *)this + 10);
    v14 = v13 + 1;
    if ( v13 + 1 < v13 )
    {
      v10 = -2147024362;
      v15 = -2147024362;
      v24 = 181;
    }
    else
    {
      if ( v14 <= *((_DWORD *)this + 9) )
      {
        *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * *((unsigned int *)this + 10)) = v26;
        *((_DWORD *)this + 10) = v14;
        goto LABEL_11;
      }
      v15 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 16, 8u, 1, &v26);
      v10 = v15;
      if ( v15 >= 0 )
      {
LABEL_11:
        _InterlockedAdd((volatile signed __int32 *)v26 + 2, 1u);
        goto LABEL_12;
      }
      v24 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v24);
    v25 = 226;
    v23 = v15;
    goto LABEL_36;
  }
LABEL_12:
  if ( (*(unsigned __int8 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)v26 + 24LL))(v26) )
  {
    if ( CAnimationScheduler::_ShouldContinueStoryboardSetup(this, v26) )
    {
      v12 = (*(__int64 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)v26 + 88LL))(v26);
      v10 = v12;
      if ( v12 < 0 )
      {
        v25 = 250;
      }
      else
      {
        CStoryboard::SetParentStoryboard(v26, a4);
        v12 = CTransitionVisualController::RemoveTargetsForStoryboard(
                *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                v26,
                0,
                0);
        v10 = v12;
        if ( v12 < 0 )
        {
          v25 = 254;
        }
        else
        {
          v12 = CAnimationScheduler::_OnBeginAnimationClock(v16, v26, v17, a5);
          v10 = v12;
          if ( v12 >= 0 )
          {
            goto LABEL_17;
          }
          v25 = 257;
        }
      }
      goto LABEL_33;
    }
    CStoryboard::Abandon((struct _GUID *)v26);
    v10 = -2147467259;
  }
  else
  {
    v10 = -2147024809;
  }
LABEL_17:
  if ( v26 )
  {
    CStoryboard::Release(v26);
    v26 = 0LL;
  }
LABEL_19:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v27);
  return (unsigned int)v10;
}
