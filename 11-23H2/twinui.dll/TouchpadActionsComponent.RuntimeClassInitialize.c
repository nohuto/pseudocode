/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // rsi
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  const struct _GUID *v5; // rcx
  __int64 v6; // r9
  const struct _GUID *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13[4]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v14; // [rsp+48h] [rbp+7h] BYREF
  void *v15; // [rsp+58h] [rbp+17h]
  __int64 v16; // [rsp+60h] [rbp+1Fh]
  __int128 v17; // [rsp+68h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+37h]
  __int64 v19; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  v13[0] = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v13,
         L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
         (const unsigned __int16 *)0x25,
         v4,
         0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
    v13[0] = TouchpadActionsManager_CreateInstance(v5, (void **)this + 20);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)v13,
            L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
            (const unsigned __int16 *)0x26,
            v6,
            0LL) )
    {
      v11 = v13[0];
      if ( v13[0] >= 0 )
      {
        return v11;
      }
      v12 = 38LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 19);
    v13[0] = TouchpadVolumeGestureHandler_CreateInstance(v7, (void **)this + 19);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)v13,
            L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
            (const unsigned __int16 *)0x27,
            v8,
            0LL) )
    {
      v11 = v13[0];
      if ( v13[0] >= 0 )
      {
        return v11;
      }
      v12 = 39LL;
      goto LABEL_8;
    }
    v15 = *v1;
    v16 = 0LL;
    v18 = *((_QWORD *)this + 19);
    v14 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
    v19 = 0LL;
    v17 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
    v13[0] = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadActionsComponent *)((char *)this + 40),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)&v14,
               2uLL);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v13,
           L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v9,
           0LL) )
    {
      return 0LL;
    }
    v11 = v13[0];
    if ( v13[0] < 0 )
    {
      v12 = 47LL;
      goto LABEL_8;
    }
  }
  else
  {
    v11 = v13[0];
    if ( v13[0] < 0 )
    {
      v12 = 37LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        (const char *)v11);
    }
  }
  return v11;
}
