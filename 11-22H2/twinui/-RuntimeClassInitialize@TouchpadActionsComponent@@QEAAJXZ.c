/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006F00C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006EEE0 (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F18C (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F3FC (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F518 (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // rsi
  const struct _GUID *v3; // rcx
  unsigned int v4; // r9d
  const struct _GUID *v5; // rcx
  unsigned int v6; // r9d
  const struct _GUID *v7; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned __int64 *v13; // [rsp+30h] [rbp-11h]
  unsigned __int64 *v14; // [rsp+30h] [rbp-11h]
  unsigned __int64 *v15; // [rsp+30h] [rbp-11h]
  unsigned __int64 *v16; // [rsp+30h] [rbp-11h]
  char *v17[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v18; // [rsp+48h] [rbp+7h] BYREF
  void *v19; // [rsp+58h] [rbp+17h]
  __int64 v20; // [rsp+60h] [rbp+1Fh]
  __int128 v21; // [rsp+68h] [rbp+27h]
  __int64 v22; // [rsp+78h] [rbp+37h]
  __int64 v23; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  LODWORD(v17[0]) = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v17,
         L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
         (const unsigned __int16 *)0x25,
         v4,
         0LL,
         v13,
         (unsigned __int64 *)v17[0]) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
    LODWORD(v17[0]) = TouchpadActionsManager_CreateInstance(v5, (void **)this + 20);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)v17,
            L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
            (const unsigned __int16 *)0x26,
            v6,
            0LL,
            v14,
            (unsigned __int64 *)v17[0]) )
    {
      v11 = (unsigned int)v17[0];
      if ( SLODWORD(v17[0]) >= 0 )
        return v11;
      v12 = 38LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 19);
    LODWORD(v17[0]) = TouchpadVolumeGestureHandler_CreateInstance(v7, (void **)this + 19);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)v17,
            L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
            (const unsigned __int16 *)0x27,
            v8,
            0LL,
            v15,
            (unsigned __int64 *)v17[0]) )
    {
      v11 = (unsigned int)v17[0];
      if ( SLODWORD(v17[0]) >= 0 )
        return v11;
      v12 = 39LL;
      goto LABEL_8;
    }
    v19 = *v1;
    v20 = 0LL;
    v22 = *((_QWORD *)this + 19);
    v18 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
    v23 = 0LL;
    v21 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
    LODWORD(v17[0]) = CImmersiveShellComponent::RegisterServiceInformation(
                        (TouchpadActionsComponent *)((char *)this + 40),
                        (const struct CImmersiveShellComponent::ISC_SERVICE *)&v18,
                        2uLL);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v17,
           L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v9,
           0LL,
           v16,
           (unsigned __int64 *)v17[0]) )
    {
      return 0LL;
    }
    v11 = (unsigned int)v17[0];
    if ( SLODWORD(v17[0]) < 0 )
    {
      v12 = 47LL;
      goto LABEL_8;
    }
  }
  else
  {
    v11 = (unsigned int)v17[0];
    if ( SLODWORD(v17[0]) < 0 )
    {
      v12 = 37LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        (const char *)v11);
    }
  }
  return v11;
}
