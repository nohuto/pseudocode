/*
 * XREFs of ?Stop@CScreenRotation@@QEAAX_N0@Z
 * Callers:
 *     ??1CScreenRotation@@MEAA@XZ
 *     ?Capture@CScreenRotation@@QEAAJXZ
 *     ?CreateLiveDesktopVisual@CScreenRotation@@AEAAJXZ
 *     ?OnAnimationComplete@CScreenRotation@@UEAAJI@Z
 *     ?OnGlobalTimeUpdated@CScreenRotation@@MEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AnimationComplete@?$consume_Udwm_Transitions_Private_IScreenRotationTransitionHandlerWrapper@UScreenRotationTransitionHandlerWrapper@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAll@VisualCollection@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VIDCompositionAnimationStats@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CScreenRotation::Stop(CScreenRotation *this, char a2, char a3)
{
  CAnimationEngine *v6; // rax
  CAnimationEngine *v7; // rdi
  int v8; // edx
  int v9; // edx
  __int64 **v10; // rsi
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  __int128 v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+68h] [rbp-1h]
  __int128 v26; // [rsp+70h] [rbp+7h] BYREF
  __int64 v27; // [rsp+80h] [rbp+17h]
  int v28; // [rsp+88h] [rbp+1Fh]

  CScreenRotation::CleanupTimeline(this);
  v6 = CDesktopManager::AcquireAnimationEngine();
  v7 = v6;
  if ( v6 )
  {
    CAnimationEngine::UnregisterForAnimationCompleteNotification(
      v6,
      (struct IAnimationListener *)(((unsigned __int64)this + 288) & -(__int64)(this != 0LL)));
    v8 = *((_DWORD *)this + 91);
    if ( v8 != -1 )
    {
      CAnimationEngine::ScheduleStopAnimation(v7, v8);
      *((_DWORD *)this + 91) = -1;
    }
    v9 = *((_DWORD *)this + 92);
    if ( v9 != -1 )
    {
      CAnimationEngine::ScheduleStopAnimation(v7, v9);
      *((_DWORD *)this + 92) = -1;
    }
  }
  v10 = (__int64 **)((char *)this + 392);
  v11 = *((_QWORD *)this + 49);
  if ( v11 )
  {
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 88LL))(v11, &v26) >= 0 )
    {
      v12 = *v10;
      v13 = **v10;
      v23 = v26;
      v24 = v27;
      v25 = v28;
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, _QWORD, const wchar_t *, _QWORD, int))(v13 + 216))(
        v12,
        &v23,
        0LL,
        0LL,
        L"Auto Screen Rotation",
        0LL,
        1500);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))(**v10 + 40))(*v10, 0LL);
    wil::com_ptr_t<IDCompositionAnimationStats,wil::err_returncode_policy>::reset((__int64 *)this + 49);
  }
  if ( v7 )
  {
    CAnimationEngine::Release(v7);
  }
  *((_BYTE *)this + 337) = 0;
  if ( *((_BYTE *)this + 336) )
  {
    *((_BYTE *)this + 336) = 0;
    if ( *((_BYTE *)this + 388) )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
      {
        goto LABEL_19;
      }
      v14 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_Animation_Stop;
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
      {
        goto LABEL_19;
      }
      v14 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_Animation_Stop;
    }
    McTemplateU0q_EtwEventWriteTransfer(v11, v14, *((unsigned int *)this + 88));
  }
LABEL_19:
  VisualCollection::RemoveAll((CScreenRotation *)((char *)this + 32));
  CRenderDataVisual::ClearInstructions(this);
  if ( !a2 )
  {
    CRenderDataVisual::ClearInstructions(this);
    v15 = *((_QWORD *)this + 3);
    if ( v15 )
    {
      VisualCollection::Remove((VisualCollection *)(v15 + 32), this);
    }
    *((_WORD *)this + 169) = 0;
    *((_DWORD *)this + 87) = 0;
    v16 = *((_QWORD *)this + 40);
    if ( v16 )
    {
      CBaseObject::Release((CBaseObject *)(v16 + 8));
      *((_QWORD *)this + 40) = 0LL;
    }
  }
  v17 = *((_QWORD *)this + 41);
  if ( v17 )
  {
    CBaseObject::Release((CBaseObject *)(v17 + 8));
    *((_QWORD *)this + 41) = 0LL;
  }
  if ( !a3 )
  {
    v18 = *((_QWORD *)this + 50);
    v22 = v18;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v22);
      v19 = *((_QWORD *)this + 50);
      if ( v19 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v19 + 24LL))(
          v19,
          &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransitionHandler>,
          &v21);
        v20 = v21;
        v22 = v21;
      }
      else
      {
        v22 = 0LL;
        v20 = 0LL;
      }
      winrt::impl::consume_Udwm_Transitions_Private_IScreenRotationTransitionHandlerWrapper<winrt::Udwm::Transitions::Private::ScreenRotationTransitionHandlerWrapper>::AnimationComplete(&v22);
      v21 = 0LL;
      winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 50, &v21);
      if ( v21 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v21);
      }
      if ( v20 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      }
    }
  }
}
