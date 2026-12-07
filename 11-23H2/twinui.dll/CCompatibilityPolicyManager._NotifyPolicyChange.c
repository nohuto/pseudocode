/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___
 */

__int64 __fastcall CCompatibilityPolicyManager::_NotifyPolicyChange(__int64 a1, __int64 a2, int a3)
{
  int CallbackArray; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 192), &v15);
  v7 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  else
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v11 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
    v13[0] = (__int64)v15;
    v12 = a3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___(
           v9,
           v8,
           *(_DWORD *)(a1 + 256),
           (__int64)&v11);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        363LL,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v7;
}
