/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char *v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  LODWORD(v9) = TouchpadSettingsManager_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v9,
         L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
         (const unsigned __int16 *)0x28,
         v4,
         0LL) )
  {
    v11 = *v1;
    v10 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
    v12 = 0LL;
    LODWORD(v9) = CImmersiveShellComponent::RegisterServiceInformation(
                    (TouchpadGestureComponent *)((char *)this + 24),
                    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
                    1uLL);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v9,
           L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v5,
           0LL) )
    {
      return 0LL;
    }
    v7 = (unsigned int)v9;
    if ( (int)v9 < 0 )
    {
      v8 = 47LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = (unsigned int)v9;
    if ( (int)v9 < 0 )
    {
      v8 = 40LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)v7);
    }
  }
  return v7;
}
