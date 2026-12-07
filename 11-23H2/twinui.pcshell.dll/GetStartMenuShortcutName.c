/*
 * XREFs of ?GetStartMenuShortcutName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callers:
 *     ?GetAppMetadata@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetStartMenuShortcutName(_QWORD *a1, _QWORD *a2)
{
  LPVOID v4; // rbx
  int (__fastcall *v5)(LPVOID, _QWORD *, __int64 *, _QWORD); // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, void **); // rdi
  void **v9; // rax
  __int64 v10; // r8
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  v13 = 0LL;
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_21cbc515_2dde_4d66_8292_ba34bd25094a, &ppv) < 0 )
  {
    goto LABEL_12;
  }
  v4 = ppv;
  v5 = *(int (__fastcall **)(LPVOID, _QWORD *, __int64 *, _QWORD))(*(_QWORD *)ppv + 72LL);
  v6 = v13;
  v13 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( a2[3] >= 8uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  if ( v5(v4, a2, &v13, 0LL) < 0 )
  {
    goto LABEL_12;
  }
  pv = 0LL;
  v7 = v13;
  v8 = *(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v13 + 40LL);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( v8(v7, 0LL, v9) < 0 )
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
LABEL_12:
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    goto LABEL_13;
  }
  std::wstring::wstring(a1, pv, v10);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_13:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return a1;
}
