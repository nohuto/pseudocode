/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     memcpy_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        volatile signed __int32 *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  ULONG v7; // ebp
  volatile signed __int32 *v8; // rsi
  volatile int *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  int v12; // ebx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v15[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v16; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v14 = CallbackContext;
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(CallbackContext + 15),
      ChangeStamp);
  }
  v7 = Length;
  if ( (int)CTCoAllocPolicy::Alloc((void *)StateName.Value, 1, Length, &pv) >= 0 )
  {
    v8 = (volatile signed __int32 *)pv;
    memcpy_0(pv, Buffer, v7);
    v15[0] = CallbackContext;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(CallbackContext + 15), v9);
    }
    v11 = *((_DWORD *)CallbackContext + 48);
    v15[1] = v8;
    v16 = v7;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v10,
            (__int64)v9,
            v11,
            v15);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v15);
    if ( v12 < 0 )
    {
      CoTaskMemFree((LPVOID)v8);
    }
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v14);
  return 0LL;
}
