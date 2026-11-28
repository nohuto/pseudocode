/*
 * XREFs of ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x1801024E4
 * Callers:
 *     CreateIoRing @ 0x180102D80 (CreateIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _anonymous_namespace_::HRESULT_FROM_NTSTATUS @ 0x18010237C (_anonymous_namespace_--HRESULT_FROM_NTSTATUS.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Setup(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  signed int v7; // ebx
  __int64 v8; // rdx
  NTSTATUS IoRing; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  _DWORD CreateParameters[6]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)&v11 = a3;
  if ( (_DWORD)a3 )
  {
    v7 = -2142896127;
    v8 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  CreateParameters[3] = 0;
  CreateParameters[2] = a5;
  CreateParameters[4] = DWORD1(v11);
  CreateParameters[0] = a2;
  CreateParameters[1] = a4;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a1 + 8,
    0LL);
  IoRing = NtCreateIoRing((PHANDLE)(a1 + 8), 0x14u, CreateParameters, 0x30u, (PVOID)(a1 + 16));
  v11 = *(_OWORD *)&off_18024A5F0;
  v7 = anonymous_namespace_::HRESULT_FROM_NTSTATUS(IoRing, (__int64)&v11);
  if ( v7 < 0 )
  {
    v8 = 169LL;
    goto LABEL_3;
  }
  *(_DWORD *)(a1 + 64) = a2;
  return 0LL;
}
