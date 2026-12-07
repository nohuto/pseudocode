/*
 * XREFs of ?UpdateCaptureControllerPropertiesFromDisplays@CProjectionBorderManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_AddProjectionBorderForAllDisplays@CProjectionBorderManager@@AEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_AddProjectionBorderForDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_RemoveVisuals@CProjectionBorderManager@@AEAAXAEAV?$DynArray@PEAVCProjectionBorderVisual@@$0A@@@@Z
 *     ?_SendBoundsToCaptureControllerFromDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoostFromDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProjectionBorderManager::UpdateCaptureControllerPropertiesFromDisplays(_RTL_GENERIC_TABLE *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  unsigned int v4; // ebx
  HMONITOR v6; // rdx
  CProjectionBorderManager *v7; // rcx
  CProjectionBorderManager *v8; // rcx
  int updated; // edi
  CProjectionBorderManager *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  PVOID RestartKey; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  while ( 1 )
  {
    v2 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(this + 7, &RestartKey);
    v3 = v2;
    if ( !v2 )
    {
      v4 = 0;
      goto LABEL_4;
    }
    v14 = *v2;
    CProjectionBorderManager::_RemoveVisuals(v14, (__int64)(v2 + 3));
    v6 = (HMONITOR)v3[2];
    if ( v6 )
    {
      CProjectionBorderManager::_AddProjectionBorderForDisplay(this, v6, (const struct DWM_CAPTURE_TOKEN *)&v14);
    }
    else
    {
      CProjectionBorderManager::_AddProjectionBorderForAllDisplays(this, (const struct DWM_CAPTURE_TOKEN *)&v14);
    }
    updated = CProjectionBorderManager::_UpdateCaptureControllerTransformFromDisplay(
                v7,
                (HMONITOR)v3[2],
                (struct CCaptureControllerProxy *)v3[1]);
    if ( updated < 0 )
    {
      break;
    }
    updated = CProjectionBorderManager::_SendBoundsToCaptureControllerFromDisplay(
                v8,
                (HMONITOR)v3[2],
                (struct CCaptureControllerProxy *)v3[1]);
    if ( updated < 0 )
    {
      v12 = 877LL;
      goto LABEL_14;
    }
    v11 = CProjectionBorderManager::_UpdateCaptureControllerDefaultSDRBoostFromDisplay(
            v10,
            (HMONITOR)v3[2],
            (struct CCaptureControllerProxy *)v3[1]);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        880LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_4;
    }
  }
  v12 = 876LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)updated);
  v4 = updated;
LABEL_4:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return v4;
}
