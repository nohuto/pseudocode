/*
 * XREFs of ?_UpdateTabGroupMap@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCapturedWindowSWRVisual@@AEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?UpdateWindowCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ??4?$ComPtr@VCapturedWindowSWRVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCapturedWindowSWRVisual@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM@@@details@wil@@QEAA_NXZ
 *     ?_GetProxyWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetProjectionBorderForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?FindElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@@QEAAPEAUCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@T_LARGE_INTEGER@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectionBorderManager::_UpdateTabGroupMap(
        _RTL_GENERIC_TABLE *this,
        HWND a2,
        struct CapturedWindowSWRVisual *a3,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  char *Element; // rax
  CProjectionBorderManager *v7; // rcx
  CBaseObject **v8; // rsi
  HWND *v9; // rbx
  int ProxyWindowHandle; // edi
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  CProjectionBorderManager *v16; // rcx
  CProjectionBorderManager *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v19; // [rsp+40h] [rbp+8h] BYREF

  Element = (char *)CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::FindElement(
                      this + 6,
                      *(_QWORD *)a4);
  v8 = (CBaseObject **)Element;
  if ( !Element )
  {
    return 2147549183LL;
  }
  v9 = (HWND *)(Element + 16);
  if ( Element[32] )
  {
    ProxyWindowHandle = CProjectionBorderManager::_SetProjectionBorderForWindow(v7, *v9, 0);
    if ( ProxyWindowHandle < 0 )
    {
      v11 = 1181LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
        (const char *)(unsigned int)ProxyWindowHandle);
      return (unsigned int)ProxyWindowHandle;
    }
  }
  ProxyWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v7, *v9, 0);
  if ( ProxyWindowHandle < 0 )
  {
    v11 = 1183LL;
    goto LABEL_5;
  }
  v19 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
         v13,
         v14,
         v15) )
  {
    ProxyWindowHandle = CProjectionBorderManager::_GetProxyWindowHandle(v16, *v9, &v19);
    if ( ProxyWindowHandle < 0 )
    {
      v11 = 1189LL;
      goto LABEL_5;
    }
    if ( v19 )
    {
      if ( *((_BYTE *)v8 + 32) )
      {
        ProxyWindowHandle = CProjectionBorderManager::_SetProjectionBorderForWindow(v17, v19, 0);
        if ( ProxyWindowHandle < 0 )
        {
          v11 = 1195LL;
          goto LABEL_5;
        }
      }
      ProxyWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v17, v19, 0);
      if ( ProxyWindowHandle < 0 )
      {
        v11 = 1197LL;
        goto LABEL_5;
      }
    }
  }
  *v9 = a2;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v8 + 3);
  Microsoft::WRL::ComPtr<CapturedWindowSWRVisual>::operator=(v8 + 3, (volatile signed __int32 *)a3);
  return 0LL;
}
