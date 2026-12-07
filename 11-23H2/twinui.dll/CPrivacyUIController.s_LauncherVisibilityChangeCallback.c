/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        volatile signed __int32 *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int v9; // r8d
  volatile signed __int32 *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]
  volatile signed __int32 *v13; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v13 = CallbackContext;
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(CallbackContext + 15),
      ChangeStamp);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( Buffer && Length == 4 )
  {
    v8 = *Buffer != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
    {
      WPP_SF_l((__int64)v7[2], 0x27u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v8);
    }
    v11 = CallbackContext;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)(CallbackContext + 15),
        ChangeStamp);
    }
    v9 = *((_DWORD *)CallbackContext + 49);
    v12 = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(
      (__int64)v7,
      (__int64)ChangeStamp,
      v9,
      &v11);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
  return 0LL;
}
