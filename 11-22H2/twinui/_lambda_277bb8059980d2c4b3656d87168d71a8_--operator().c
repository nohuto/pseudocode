/*
 * XREFs of _lambda_277bb8059980d2c4b3656d87168d71a8_::operator() @ 0x1800C132C
 * Callers:
 *     GetGalleryPidl @ 0x1800C1588 (GetGalleryPidl.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180331518 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *lambda_277bb8059980d2c4b3656d87168d71a8_::operator()()
{
  HRESULT v0; // eax
  int v2; // [rsp+20h] [rbp-38h]
  __int64 *v3; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST v4; // [rsp+40h] [rbp-18h] BYREF
  char v5; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  qword_180554978 = 0LL;
  v3 = &qword_180554978;
  v4 = 0LL;
  v5 = 1;
  v0 = SHParseDisplayName(L"shell:::{e88865ea-0e1c-4e20-9aa6-edcd0212c87c}", 0LL, &v4, 0, 0LL);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslistdefines.h",
      (const char *)(unsigned int)v0,
      v2);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v3);
  return &qword_180554978;
}
