/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___ @ 0x18011A7BE (Windows--Internal--ComTaskPool--QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_l @ 0x18019C32C (WPP_SF_l.c)
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8
  _DWORD *v13; // [rsp+20h] [rbp-18h] BYREF
  bool v14; // [rsp+28h] [rbp-10h]
  _DWORD *v15; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v15 = a4;
  if ( a4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a5 && a6 == 4 )
  {
    v8 = *a5 != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_l(v7[2], 39LL, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v8);
    v13 = a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
    v9 = a4[49];
    v14 = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(
      (__int64)v7,
      (__int64)a2,
      v9,
      &v13);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v13, v10, v11);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v15, (__int64)a2, a3);
  return 0LL;
}
