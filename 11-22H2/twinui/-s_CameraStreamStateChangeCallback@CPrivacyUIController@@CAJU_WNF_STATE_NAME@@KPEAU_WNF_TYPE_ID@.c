/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F26E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1803F06BC (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        const void *a5,
        ULONG a6)
{
  ULONG v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // r8
  void *v10; // rsi
  volatile int *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r8d
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  _DWORD *v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v20; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v18 = a4;
  if ( a4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
  v7 = a6;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, a6, &pv) >= 0 )
  {
    v10 = pv;
    memcpy_0(pv, a5, v7);
    v19[0] = (__int64)a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), v11);
    v13 = a4[48];
    v19[1] = (__int64)v10;
    v20 = v7;
    v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v12,
            (__int64)v11,
            v13,
            v19);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v19, v15, v16);
    if ( v14 < 0 )
      CoTaskMemFree(v10);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v18, v8, v9);
  return 0LL;
}
