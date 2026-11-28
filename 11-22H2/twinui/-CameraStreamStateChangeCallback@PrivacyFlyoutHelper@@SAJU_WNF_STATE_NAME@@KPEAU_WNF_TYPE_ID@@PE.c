/*
 * XREFs of ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180081DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069A90 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___ @ 0x180081E98 (Windows--Internal--ComTaskPool--QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        char *a4,
        void *Src,
        size_t Size)
{
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // r8
  void *v10; // rsi
  volatile int *v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18[2]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v17 = a4;
  if ( a4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 60), a2);
  v7 = Size;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, (unsigned int)Size, &pv) >= 0 )
  {
    v10 = pv;
    memcpy_0(pv, Src, v7);
    v18[0] = (__int64)a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 60), v11);
    v18[1] = (__int64)v10;
    v19 = v7;
    v13 = ((__int64 (__fastcall *)(__int64, volatile int *, _QWORD, __int64 *, char *))Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___)(
            v12,
            v11,
            *((unsigned int *)a4 + 46),
            v18,
            v17);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v18, v14, v15);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCA,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v13);
      CoTaskMemFree(v10);
    }
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)&v17, v8, v9);
  return 0LL;
}
