/*
 * XREFs of ?PreDelayExpired@CScreenRotation@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CScreenRotation@@MEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScreenRotation::PreDelayExpired(CScreenRotation *this)
{
  int v2; // edx
  int v3; // ecx
  CAnimationEngine *v4; // rsi
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r9d
  __int64 v8; // rax
  int started; // eax
  __int64 v10; // r8
  char v11; // al
  const EVENT_DESCRIPTOR *v12; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned int v15; // [rsp+20h] [rbp-68h]
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+48h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-38h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  *((_DWORD *)this + 86) = (int)*((double *)this + 21);
  *(_QWORD *)((char *)this + 356) = *((_QWORD *)this + 15);
  v19.Ptr = 0LL;
  CVisual::SetOffset((struct tagPOINT *)this, (const struct tagPOINT *)&v19);
  CVisual::SetRotation(this, 0.0);
  v2 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 100);
  v3 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 99);
  if ( v3 < 0 )
  {
    v3 = 0;
  }
  LODWORD(v19.Ptr) = v3;
  if ( v2 < 0 )
  {
    v2 = 0;
  }
  HIDWORD(v19.Ptr) = v2;
  CScreenRotation::UpdateBackgroundInstructionsAndSize(this, (const struct tagSIZE *)&v19, 0);
  *((_BYTE *)this + 339) = 1;
  v4 = CDesktopManager::AcquireAnimationEngine();
  if ( v4 )
  {
    v19.Ptr = *((_QWORD *)this + 40);
    v6 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v16, 8u, 1, &v19);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xC0u);
      v15 = 399;
      v7 = v5;
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v15);
LABEL_27:
      CAnimationEngine::Release(v4);
      goto LABEL_28;
    }
    v8 = *((_QWORD *)this + 40);
    *(_DWORD *)(v8 + 736) = 76;
    *(_DWORD *)(v8 + 740) = 1;
    started = CAnimationEngine::ScheduleStartAnimation(v4, 76, (__int64)&v16, (unsigned int *)this + 91);
    v5 = started;
    if ( started < 0 )
    {
      v15 = 404;
LABEL_12:
      v7 = started;
      goto LABEL_9;
    }
    started = CAnimationEngine::RegisterForAnimationCompleteNotification(
                v4,
                (struct IAnimationListener *)(((unsigned __int64)this + 288) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v5 = started;
    if ( started < 0 )
    {
      v15 = 405;
      goto LABEL_12;
    }
    v11 = Microsoft_Windows_Dwm_UdwmEnableBits;
    if ( *((_BYTE *)this + 388) )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_Animation_Start;
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_Animation_Start;
    }
    McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v12, v10, 1u, &v19);
    v11 = Microsoft_Windows_Dwm_UdwmEnableBits;
LABEL_21:
    if ( *((_BYTE *)this + 388) )
    {
      if ( (v11 & 1) == 0 )
      {
        goto LABEL_27;
      }
      v13 = (const EVENT_DESCRIPTOR *)&UdwmHardwareExpression_PreDelayAnimation_Start;
    }
    else
    {
      if ( (v11 & 1) == 0 )
      {
        goto LABEL_27;
      }
      v13 = (const EVENT_DESCRIPTOR *)&UdwmScreenRotation_PreDelayAnimation_Start;
    }
    McGenEventWrite_EtwEventWriteTransfer(Microsoft_Windows_Dwm_Udwm_Provider_Context, v13, v10, 1u, &v19);
    goto LABEL_27;
  }
  v5 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x18Du);
LABEL_28:
  DynArrayImpl<0>::~DynArrayImpl<0>(&v16);
  return v5;
}
