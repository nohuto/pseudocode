/*
 * XREFs of ?HandleHardwareExpressionActivation@CWindowList@@AEAAJK@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?Capture@CScreenRotation@@QEAAJXZ
 *     ?Create@CScreenRotation@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Start@CScreenRotation@@QEAAJXZ
 *     ?UpdateAngle@CScreenRotation@@QEAAXHH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::HandleHardwareExpressionActivation(CWindowList *this, int a2)
{
  CScreenRotation **v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  CScreenRotation *v9; // rcx
  int v10; // eax
  int v11; // eax
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = (CScreenRotation **)((char *)this + 528);
  if ( *v4 || (v5 = CScreenRotation::Create(v4), v6 = v5, v5 >= 0) )
  {
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                         + 24LL)
                                           + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                + 6)
                                                              + 24LL));
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = *v4;
      *((_DWORD *)v9 + 96) = 1065353216;
      *((float *)v9 + 93) = GammaLUT_sRGB_to_scRGB[(unsigned __int8)a2] / 255.0;
      *((float *)v9 + 94) = GammaLUT_sRGB_to_scRGB[(unsigned __int64)(unsigned __int16)a2 >> 8] / 255.0;
      *((float *)v9 + 95) = GammaLUT_sRGB_to_scRGB[BYTE2(a2)] / 255.0;
      v10 = CScreenRotation::Capture(*v4, (__int64)GammaLUT_sRGB_to_scRGB, v8);
      v6 = v10;
      if ( v10 >= 0 )
      {
        CScreenRotation::UpdateAngle(*v4);
        v11 = CScreenRotation::Start(*v4);
        v6 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x77Du);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x779u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x776u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x771u);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return v6;
}
