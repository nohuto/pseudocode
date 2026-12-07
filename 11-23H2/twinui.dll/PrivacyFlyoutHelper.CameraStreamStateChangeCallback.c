/*
 * XREFs of ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     memcpy_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::CameraStreamStateChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        char *CallbackContext,
        void *Buffer,
        size_t Length)
{
  unsigned int v7; // ebp
  volatile signed __int32 *v8; // rsi
  volatile int *v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  volatile signed __int32 *v13; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v14[2]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v13 = (volatile signed __int32 *)CallbackContext;
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(CallbackContext + 60),
      ChangeStamp);
  }
  v7 = Length;
  if ( (int)CTCoAllocPolicy::Alloc((void *)StateName.Value, 1, (unsigned int)Length, &pv) >= 0 )
  {
    v8 = (volatile signed __int32 *)pv;
    memcpy_0(pv, Buffer, v7);
    v14[0] = (volatile signed __int32 *)CallbackContext;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(CallbackContext + 60), v9);
    }
    v14[1] = v8;
    v15 = v7;
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___(
            v10,
            (__int64)v9,
            *((_DWORD *)CallbackContext + 46),
            v14);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v14);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v11);
      CoTaskMemFree((LPVOID)v8);
    }
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
  return 0LL;
}
