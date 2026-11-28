/*
 * XREFs of ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013491C
 * Callers:
 *     CreateIoRing @ 0x180135760 (CreateIoRing.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800057E4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _anonymous_namespace_::IsKnownVersion @ 0x1800B6A84 (_anonymous_namespace_--IsKnownVersion.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x1801346DC (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Setup(void **a1, int a2, int a3, __int64 a4, int a5)
{
  int v7; // edx
  int v8; // r8^4
  int v9; // r9d
  NTSTATUS IoRing; // eax
  signed int v11; // eax
  unsigned int v12; // ebx
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD CreateParameters[6]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
    return 2152071169LL;
  if ( !anonymous_namespace_::IsKnownVersion(a2) )
    return 2152071171LL;
  CreateParameters[3] = 0;
  CreateParameters[0] = v7;
  CreateParameters[4] = v8;
  CreateParameters[1] = v9;
  CreateParameters[2] = a5;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a1,
    0LL);
  IoRing = NtCreateIoRing(a1, 0x14u, CreateParameters, 0x30u, a1 + 1);
  v13[1] = 5LL;
  v13[0] = &unk_1802C20F8;
  v11 = ioring_impl::HRESULT_FROM_NTSTATUS(IoRing, (__int64)v13);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B,
    (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
