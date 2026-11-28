/*
 * XREFs of ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014D1B8
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180050920 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18005F940 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805E4734 (-CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E664 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EE5D4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_77ca5cdad76238b09dc687230f0d0df5_::operator() @ 0x18014CD1C (_lambda_77ca5cdad76238b09dc687230f0d0df5_--operator().c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18027224C (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IUnknown_GetCommandTargetFromSite(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int CurrentView; // eax
  HRESULT v3; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v5; // rcx
  void **v6; // [rsp+20h] [rbp-50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-48h] BYREF
  char v8; // [rsp+30h] [rbp-40h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [rsp+38h] [rbp-38h] BYREF
  struct IUnknown *v10; // [rsp+40h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10 = a1;
  v9 = a2;
  *a2 = 0LL;
  punk[0] = (IUnknown *)&v10;
  punk[1] = (IUnknown *)&v9;
  lambda_77ca5cdad76238b09dc687230f0d0df5_::operator()((__int64)punk);
  if ( !*v9 )
  {
    punk[0] = 0LL;
    CurrentView = IUnknown_QueryCurrentView(v10, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)punk);
    v3 = CurrentView;
    if ( CurrentView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD41,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)CurrentView);
LABEL_6:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)punk);
      return (unsigned int)v3;
    }
    v11 = 0LL;
    v6 = (void **)&v11;
    ppidl = 0LL;
    v8 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v6);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD44,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v3);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v11,
        0LL);
      goto LABEL_6;
    }
    v5 = v11;
    v11 = 0LL;
    *v9 = v5;
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v11,
      0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)punk);
  }
  return 0LL;
}
