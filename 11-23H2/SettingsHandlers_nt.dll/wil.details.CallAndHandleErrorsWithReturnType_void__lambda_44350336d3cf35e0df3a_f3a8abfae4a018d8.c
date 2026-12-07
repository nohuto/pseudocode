/*
 * XREFs of wil::details::CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_
 * Callers:
 *     _lambda_acf2567e8fe8ef311cafe36ac881be23_::operator()
 * Callees:
 *     _lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_(
        __int64 a1,
        int *a2,
        __int64 **a3)
{
  __int64 *v3; // r8
  int v4; // edx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3;
  v4 = *a2;
  try
  {
    lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
      a1,
      v4,
      v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F5,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           v5);
  }
  return result;
}
