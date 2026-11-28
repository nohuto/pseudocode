/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x18002FF80
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002EE9C (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180031058 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 *v9; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v10; // [rsp+28h] [rbp-40h]
  char *v11; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v12[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  LODWORD(v11) = TouchpadSettingsManager_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
         (const unsigned __int16 *)0x28,
         v4,
         0LL,
         v9,
         (unsigned __int64 *)v11) )
  {
    v12[1] = (unsigned __int64)*v1;
    v12[0] = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
    LODWORD(v11) = CImmersiveShellComponent::RegisterServiceInformation(
                     (TouchpadGestureComponent *)((char *)this + 24),
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)v12,
                     1u);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v11,
           L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v5,
           0LL,
           v10,
           (unsigned __int64 *)v11) )
    {
      return 0LL;
    }
    v7 = (unsigned int)v11;
    if ( (int)v11 < 0 )
    {
      v8 = 47LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = (unsigned int)v11;
    if ( (int)v11 < 0 )
    {
      v8 = 40LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)v7);
    }
  }
  return v7;
}
