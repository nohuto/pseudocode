/*
 * XREFs of ??R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_::operator()(__int64 a1)
{
  char v2; // di
  int v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  ITEMIDLIST *v7; // rcx
  __int64 v8; // rdx
  struct _ITEMID_CHILD *v9; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pidl = 0LL;
  v9 = 0LL;
  v2 = 1;
  v10 = 1;
  v3 = SHILCloneFirst(**(const ITEMIDLIST ***)a1, &v9);
  if ( v10 )
  {
    v4 = (ITEMIDLIST *)pidl;
    pidl = (LPCITEMIDLIST)v9;
    if ( v4 )
    {
      CoTaskMemFree(v4);
    }
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  ppv = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  v3 = v5;
  if ( v5 < 0 )
  {
    v8 = 36LL;
    goto LABEL_19;
  }
  v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppv + 112LL))(
         ppv,
         &PKEY_NamespaceCLSID,
         v13);
  v3 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147023728 )
    {
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      v3 = -2147023728;
LABEL_9:
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
      return (unsigned int)v3;
    }
    v8 = 39LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v5);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    goto LABEL_9;
  }
  if ( !IsEqualGUID(v13, &CLSID_ControlPanel) && !IsEqualGUID(v13, &CLSID_ControlPanelCategory) )
  {
    v2 = 0;
  }
  **(_BYTE **)(a1 + 8) = v2;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  v7 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v7 )
  {
    CoTaskMemFree(v7);
  }
  return 0LL;
}
