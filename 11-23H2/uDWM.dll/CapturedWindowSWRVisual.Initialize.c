/*
 * XREFs of ?Initialize@CapturedWindowSWRVisual@@AEAAJPEAUHWND__@@PEAUISecondaryWindowRepresentationChangedListener@@@Z
 * Callers:
 *     ?Create@CapturedWindowSWRVisual@@SAJPEAUHWND__@@PEAPEAV1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM@@@details@wil@@QEAA_NXZ
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAJPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CapturedWindowSWRVisual::Initialize(
        CapturedWindowSWRVisual *this,
        HWND a2,
        struct ISecondaryWindowRepresentationChangedListener *a3)
{
  __int64 v5; // rdx
  int SyncedWindowDataByHwnd; // ebx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  char IsEnabled; // al
  struct CWindowData *v12; // rbx
  CBaseObject **v13; // rdi
  void *v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CWindowData *v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0LL;
  SyncedWindowDataByHwnd = CWindowList::GetSyncedWindowDataByHwnd(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                             a2,
                             &v16);
  if ( SyncedWindowDataByHwnd < 0 )
  {
    v9 = 1760LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
      (const char *)(unsigned int)SyncedWindowDataByHwnd);
    return (unsigned int)SyncedWindowDataByHwnd;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
                v5,
                v7,
                v8);
  v12 = v16;
  if ( IsEnabled && !v16 )
  {
    return 2147942487LL;
  }
  v13 = (CBaseObject **)((char *)this + 24);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v13);
  LODWORD(v14) = 100;
  SyncedWindowDataByHwnd = CSecondaryWindowRepresentation::Create(160, (__int64)a3, (__int64)v12, 0, v14, v13);
  if ( SyncedWindowDataByHwnd < 0 )
  {
    v9 = 1776LL;
    goto LABEL_3;
  }
  if ( !*((_QWORD *)*v13 + 6) )
  {
    return 2147942487LL;
  }
  *((_BYTE *)*v13 + 416) = 1;
  return 0LL;
}
