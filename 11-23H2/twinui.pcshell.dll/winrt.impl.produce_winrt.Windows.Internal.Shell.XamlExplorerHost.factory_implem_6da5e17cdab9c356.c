/*
 * XREFs of ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplicationStatics>::get_Current(
        unsigned __int64 a1,
        _RTL_RUN_ONCE *a2)
{
  _RTL_RUN_ONCE *v3; // rbx
  _RTL_RUN_ONCE v4; // rbx
  __int64 result; // rax
  _RTL_RUN_ONCE *Ptr; // [rsp+30h] [rbp+8h] BYREF

  a2->Ptr = 0LL;
  v3 = (_RTL_RUN_ONCE *)((a1 - 24) & ((unsigned __int128)-(__int128)a1 >> 64));
  Ptr = v3;
  try
  {
    std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___(v3 + 4, (__int64)&Ptr);
    v4.Ptr = v3[5].Ptr;
    Ptr = (_RTL_RUN_ONCE *)v4.Ptr;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&Ptr);
    a2->Ptr = v4.Ptr;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&Ptr);
  }
  return result;
}
