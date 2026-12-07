/*
 * XREFs of ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 * Callers:
 *     ?OnDisableMoveSizeFeedbackChanged@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??$as@UITransitionManagerNativePrivate@Transitions@Udwm@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UITransitionManagerNativePrivate@Transitions@Udwm@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?PostTransition@?$consume_Udwm_Transitions_ITransitionManager@UITransitionManager@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransition@Transitions@Udwm@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UITransitionAnimationVisualNative@Transitions@Udwm@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWindowList::IsInWindowResizeChange(
        CWindowList *this,
        struct IDwmWindow *a2,
        char a3,
        int a4,
        enum tagINPUT_MESSAGE_DEVICE_TYPE a5)
{
  __int64 v9; // rax
  __int64 v10; // r8
  int *v11; // r9
  __int64 v12; // rsi
  char *v13; // r15
  int SyncedWindowData; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall ***v21)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v24; // [rsp+68h] [rbp+38h] BYREF

  v22 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v9 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  v12 = v9;
  if ( v9 && (*(_BYTE *)(v9 + 678) & 4) != 0 )
  {
    a3 = 0;
  }
  if ( ((a5 - 4) & 0xFFFFFFFB) != 0 )
  {
LABEL_17:
    if ( v12 )
    {
      goto LABEL_18;
    }
LABEL_27:
    v15 = 0;
    goto LABEL_28;
  }
  if ( !a3 )
  {
    if ( !v9 )
    {
      goto LABEL_27;
    }
    if ( (*(_BYTE *)(v9 + 677) & 0x20) == 0 )
    {
      goto LABEL_18;
    }
  }
  v13 = (char *)this + 704;
  if ( *((_QWORD *)this + 88)
    || (SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, (struct CWindowData **)this + 88),
        v15 = SyncedWindowData,
        SyncedWindowData >= 0) )
  {
    v17 = *(_QWORD *)v13;
    if ( *(_QWORD *)v13 )
    {
      if ( ((*(_BYTE *)(v17 + 677) & 0x20) != 0) == a3 && v12 )
      {
LABEL_18:
        if ( (*(_DWORD *)(v12 + 680) & 0xFFF) == 0x5E )
        {
          if ( *((_BYTE *)this + 696) )
          {
            winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v24);
            a5 = IMDT_TOUCH|IMDT_MOUSE;
            winrt::impl::consume_Udwm_Transitions_ITransitionManager<winrt::Udwm::Transitions::ITransitionManager>::PostTransition(
              &v24,
              (unsigned int *)&a5);
            if ( v24 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
            }
            *(_DWORD *)(v12 + 680) &= 0x2000000u;
            *(_DWORD *)(v12 + 680) |= 0xFFFu;
            *((_BYTE *)this + 696) = 0;
          }
          else
          {
            *((_BYTE *)this + 696) = 1;
            winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v21);
            v18 = v21;
            winrt::impl::as<Udwm::Transitions::ITransitionManagerNativePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
              &v24,
              v21);
            v19 = v24;
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v24 + 48LL))(v24, *(_QWORD *)(v12 + 448), 6LL);
            if ( v19 )
            {
              winrt::com_ptr<Udwm::Transitions::ITransitionAnimationVisualNative>::unconditional_release_ref(&v24);
            }
            if ( v18 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
            }
          }
        }
        goto LABEL_27;
      }
      *(_BYTE *)(v17 + 677) = (32 * a3) | *(_BYTE *)(v17 + 677) & 0xDF;
      *(_DWORD *)(*(_QWORD *)v13 + 784LL) = a4;
      SyncedWindowData = CWindowList::ApplyWindowResizeStateTransition(this, v17, v10, v11);
      v15 = SyncedWindowData;
      if ( SyncedWindowData < 0 )
      {
        v16 = 3214LL;
        goto LABEL_16;
      }
    }
    goto LABEL_17;
  }
  v16 = 3200LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)SyncedWindowData);
LABEL_28:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v22);
  return v15;
}
