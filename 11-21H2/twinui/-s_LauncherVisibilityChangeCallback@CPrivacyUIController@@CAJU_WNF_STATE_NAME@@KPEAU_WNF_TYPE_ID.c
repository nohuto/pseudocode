/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803EFA60
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_l @ 0x18016A7AC (WPP_SF_l.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EA61C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___ @ 0x1803ED49C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___.c)
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int v9; // r8d
  volatile int *v11; // [rsp+20h] [rbp-18h] BYREF
  bool v12; // [rsp+28h] [rbp-10h]
  volatile int *v13; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v13 = a4;
  if ( a4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a5 && a6 == 4 )
  {
    v8 = *a5 != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_l((__int64)v7[2], 0x27u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v8);
    v11 = a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
    v9 = *((_DWORD *)a4 + 49);
    v12 = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(
      (__int64)v7,
      (__int64)a2,
      v9,
      &v11);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
  return 0LL;
}
