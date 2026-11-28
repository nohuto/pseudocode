/*
 * XREFs of _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e__0 @ 0x180149DA4
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x18014C698 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAV_Ref_count_base@2@@Z @ 0x1801516A4 (-_Reset0@-$_Ptr_base@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _DWORD *a4,
        __int64 *a5,
        __int64 *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _BYTE *a12)
{
  __int64 v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx

  *(_QWORD *)a1 = a2;
  v13 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 192);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 != 0x7FFFFFFF )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 192), v14 + 1, v14);
        if ( v15 != v14 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(2 * v14 + 16),
      (volatile int *)v13);
  }
LABEL_8:
  *(_DWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v16 = a5[1];
  v17 = *a5;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  std::_Ptr_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reset0(
    a1 + 24,
    v17);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v18 = a6[1];
  v19 = *a6;
  if ( v18 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
  std::_Ptr_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reset0(
    a1 + 40,
    v19);
  *(_QWORD *)(a1 + 56) = *a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 72) = *a9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a10;
  *(_QWORD *)(a1 + 88) = *a11;
  *(_BYTE *)(a1 + 96) = *a12;
  return a1;
}
