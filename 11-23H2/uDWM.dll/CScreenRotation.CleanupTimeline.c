/*
 * XREFs of ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CScreenRotation@@MEAAJXZ
 *     ?SetupTimeline@CScreenRotation@@AEAAJW4RotationTimelineReason@1@@Z
 *     ?Start@CScreenRotation@@QEAAJXZ
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 * Callees:
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CScreenRotation::CleanupTimeline(CScreenRotation *this)
{
  __int64 v2; // r8
  __int64 v3; // rax
  bool v4; // zf
  char v5; // al
  char v6; // al
  const EVENT_DESCRIPTOR *v7; // rdx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 296) )
  {
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    v3 = *((_QWORD *)this + 38);
    if ( v3 )
    {
      v4 = (*(_DWORD *)(v3 + 8))-- == 1;
      v5 = CDesktopManager::s_fTimelineDirty;
      if ( v4 )
      {
        v5 = 1;
      }
      *((_QWORD *)this + 38) = 0LL;
      CDesktopManager::s_fTimelineDirty = v5;
    }
    v6 = *((_BYTE *)this + 388);
    *((_BYTE *)this + 296) = 0;
    if ( *((_DWORD *)this + 78) == 1 )
    {
      if ( v6 )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          v7 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_Delay_Stop;
LABEL_17:
          McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v7, v2, 1u, &v8);
        }
      }
      else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        v7 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_Delay_Stop;
        goto LABEL_17;
      }
    }
    else if ( v6 )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        v7 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_HintDelay_Stop;
        goto LABEL_17;
      }
    }
    else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_HintDelay_Stop;
      goto LABEL_17;
    }
    *((_DWORD *)this + 78) = 0;
  }
}
