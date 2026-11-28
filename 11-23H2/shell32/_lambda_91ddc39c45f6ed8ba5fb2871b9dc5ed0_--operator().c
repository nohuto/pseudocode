/*
 * XREFs of _lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator() @ 0x18010CAC4
 * Callers:
 *     GetHomePidl_NoThrow @ 0x18010DE88 (GetHomePidl_NoThrow.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EE8C4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802721FC (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 */

__int64 *lambda_91ddc39c45f6ed8ba5fb2871b9dc5ed0_::operator()()
{
  bool v0; // bl
  __int64 *v2; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v3; // [rsp+38h] [rbp-20h] BYREF
  char v4; // [rsp+40h] [rbp-18h]

  qword_180828CD0 = 0LL;
  v3 = 0LL;
  v2 = &qword_180828CD0;
  v4 = 1;
  v0 = SHParseDisplayName(L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL, &v3, 0, 0LL) < 0;
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v2);
  if ( v0 )
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&qword_180828CD0,
      0LL);
  return &qword_180828CD0;
}
