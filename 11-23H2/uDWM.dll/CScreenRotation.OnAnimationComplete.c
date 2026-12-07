/*
 * XREFs of ?OnAnimationComplete@CScreenRotation@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?MidDelayExpired@CScreenRotation@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetupTimeline@CScreenRotation@@AEAAJW4RotationTimelineReason@1@@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CScreenRotation::OnAnimationComplete(CScreenRotation *this, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  const EVENT_DESCRIPTOR *v6; // rdx
  CScreenRotation *v7; // rcx
  int v8; // eax
  int v9; // eax
  const EVENT_DESCRIPTOR *v10; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( a2 != *((_DWORD *)this + 19) )
  {
    if ( a2 != *((_DWORD *)this + 20) )
    {
      goto LABEL_22;
    }
    if ( *((_BYTE *)this + 100) )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        v10 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_PostDelayAnimation_Stop;
LABEL_20:
        McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v10, v5, 1u, &v13);
      }
    }
    else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_PostDelayAnimation_Stop;
      goto LABEL_20;
    }
    CScreenRotation::Stop((CScreenRotation *)((char *)this - 288), 0, 0);
    goto LABEL_22;
  }
  *((_DWORD *)this + 19) = -1;
  if ( *((_BYTE *)this + 100) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      goto LABEL_8;
    }
    v6 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_PreDelayAnimation_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      goto LABEL_8;
    }
    v6 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_PreDelayAnimation_Stop;
  }
  McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v6, v5, 1u, &v13);
LABEL_8:
  v7 = (CScreenRotation *)((char *)this - 288);
  if ( *((_BYTE *)this + 49) )
  {
    v8 = CScreenRotation::MidDelayExpired(v7);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x135u);
    }
  }
  else
  {
    v9 = CScreenRotation::SetupTimeline((__int64)v7, 2);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x139u);
    }
  }
LABEL_22:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v4;
}
