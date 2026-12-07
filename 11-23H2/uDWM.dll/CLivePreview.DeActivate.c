/*
 * XREFs of ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callers:
 *     ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 *     ?DwmLivePreviewWndProc@CDesktopManager@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?_RemoveLauncherClones@CLivePreview@@AEAAJXZ
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLivePreview::DeActivate(CLivePreview *this, char a2)
{
  unsigned int v4; // edi
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int64 i; // rcx
  int v9; // eax
  int v10; // r9d
  bool v11; // zf
  __int64 v12; // rax
  float AnimationDuration; // xmm0_4
  int v14; // edx
  int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  GetDesktopID(1LL, (__int64)&v17);
  if ( !*((_BYTE *)this + 288) )
  {
    goto LABEL_2;
  }
  if ( *((_DWORD *)this + 84) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmLivePreviewAnimation_Start,
        (__int64)v5,
        1u,
        &v18);
    }
    NotifyWinEvent(0x22u, *((HWND *)CDesktopManager::s_pDesktopManagerInstance + 77), 0, 0);
  }
  v9 = CDesktopManager::EnableLivePreviewInputHooks(0, 0, v5);
  v4 = v9;
  if ( v9 < 0 )
  {
    v16 = 1022;
LABEL_11:
    v10 = v9;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v16);
    goto LABEL_2;
  }
  v11 = *((_BYTE *)this + 290) == 0;
  *((_BYTE *)this + 289) = 1;
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 66);
    if ( v12 && *(_BYTE *)(v12 + 56) && ((*((_QWORD *)this + 63) - *((_QWORD *)this + 62)) & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
    {
      CLivePreview::_AnimateOpaqueVisuals(this);
    }
  }
  else
  {
    v9 = CLivePreview::_RemoveLauncherClones(this);
    v4 = v9;
    if ( v9 < 0 )
    {
      v16 = 1029;
      goto LABEL_11;
    }
  }
  *((_DWORD *)this + 140) = 4;
  AnimationDuration = CLivePreview::GetAnimationDuration(1);
  CLivePreviewTimeline::RestartTimeline(*((_QWORD *)this + 55), v14, AnimationDuration);
  CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
  v15 = CLivePreview::_HideExistingVisuals(this, 0);
  v4 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x5FBu);
    v10 = v4;
    v16 = 1035;
    goto LABEL_13;
  }
  if ( v17 != *((_QWORD *)this + 37) || a2 )
  {
    CTimelineBase::JumpToFinalValue(*((CTimelineBase **)this + 55));
  }
  *((_BYTE *)this + 288) = 0;
LABEL_2:
  v6 = *((_QWORD *)this + 63);
  for ( i = *((_QWORD *)this + 62); i != v6; i += 8LL )
  {
    *(_BYTE *)(*(_QWORD *)i + 678LL) &= ~2u;
  }
  *((_QWORD *)this + 63) = *((_QWORD *)this + 62);
  return v4;
}
