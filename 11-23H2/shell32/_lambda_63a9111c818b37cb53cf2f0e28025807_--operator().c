/*
 * XREFs of _lambda_63a9111c818b37cb53cf2f0e28025807_::operator() @ 0x1804D8414
 * Callers:
 *     CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807___::Dispatch @ 0x1804D9AD0 (CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807___--Dispatch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_63a9111c818b37cb53cf2f0e28025807_::operator()(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, __int64); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v1 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL);
  v2 = **v1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( v2(v1, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v8) >= 0 )
  {
    v3 = v8;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL);
    v7 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    v4(v3, v7);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
}
