/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803EF990
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EA61C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1803ED41C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        const void *a5,
        ULONG a6)
{
  Microsoft::WRL::Details *v6; // rdi
  ULONG v8; // ebp
  volatile int *v9; // rsi
  volatile int *v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  int v13; // ebx
  volatile int *v15; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v16[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v17; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v6 = (Microsoft::WRL::Details *)(a4 + 15);
  v15 = a4;
  if ( a4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 15), a2);
  v8 = a6;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, a6, &pv) >= 0 )
  {
    v9 = (volatile int *)pv;
    memcpy_0(pv, a5, v8);
    v16[0] = a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v10);
    v12 = *((_DWORD *)a4 + 48);
    v16[1] = v9;
    v17 = v8;
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v11,
            (__int64)v10,
            v12,
            v16);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v16);
    if ( v13 < 0 )
      CoTaskMemFree((LPVOID)v9);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
  return 0LL;
}
