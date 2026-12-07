/*
 * XREFs of ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z
 * Callers:
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     WINRT_IMPL_CoGetObjectContext
 */

LPVOID *__fastcall ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(
        LPVOID *a1)
{
  LPVOID *result; // rax
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  ppv = 0LL;
  WINRT_IMPL_CoGetObjectContext(&winrt::impl::guid_v<winrt::impl::IContextCallback>, &ppv);
  result = a1;
  *a1 = ppv;
  return result;
}
