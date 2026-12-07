/*
 * XREFs of ?GetRemoteSystem@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRemoteSystem@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics>::GetRemoteSystem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  RTL_SRWLOCK *v4; // rcx
  __int64 *RemoteSystem; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((a1 - 24) & -(__int64)(a1 != 0));
  try
  {
    RemoteSystem = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetRemoteSystem(
                     v4,
                     &v8,
                     &v9);
    v6 = *RemoteSystem;
    *RemoteSystem = 0LL;
    *a3 = v6;
    if ( v8 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
