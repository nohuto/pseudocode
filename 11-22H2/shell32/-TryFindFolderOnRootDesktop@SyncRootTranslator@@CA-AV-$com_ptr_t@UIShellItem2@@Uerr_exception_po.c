/*
 * XREFs of ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z @ 0x18038F864
 * Callers:
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C7318 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180079924 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIShellItem2@@@?$com_ptr_t@UIShellItem@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@1@XZ @ 0x18011BF98 (--$query@UIShellItem2@@@-$com_ptr_t@UIShellItem@@Uerr_exception_policy@wil@@@wil@@QEBA-AV-$com_p.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18038EAFC (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18038F020 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall SyncRootTranslator::TryFindFolderOnRootDesktop(__int64 *a1, struct IShellItem *a2)
{
  HRESULT v4; // eax
  struct IBindCtx *v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  struct IShellItem *v9; // rcx
  __int64 v10; // rbx
  unsigned int (__fastcall *v11)(__int64, __int64, struct IShellItem **); // rsi
  __int64 *v12; // rax
  __int64 v13; // rcx
  char v14; // bl
  int ppv; // [rsp+20h] [rbp-29h]
  __int64 *v17; // [rsp+30h] [rbp-19h] BYREF
  int v18; // [rsp+38h] [rbp-11h]
  __int64 v19; // [rsp+40h] [rbp-9h] BYREF
  struct tagVARIANT v20; // [rsp+48h] [rbp-1h] BYREF
  struct IShellItem *i; // [rsp+60h] [rbp+17h] BYREF
  int v22[2]; // [rsp+68h] [rbp+1Fh] BYREF
  LPBC ppbc; // [rsp+70h] [rbp+27h] BYREF
  void *v24; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = a1;
  v18 = 0;
  v24 = 0LL;
  v4 = SHGetKnownFolderItem(
         &FOLDERID_Desktop,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v24);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x137,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, v5);
  v20.vt = 19;
  v20.lVal = 268435488;
  v6 = wil::ShellBindContextHelper::Set(&ppbc, L"SHCONTF", &v20);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  *(_QWORD *)v22 = 0LL;
  v7 = *(_QWORD *)v24;
  *(_QWORD *)v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *))(v7 + 24))(
         v24,
         ppbc,
         &BHID_EnumItems,
         &GUID_70629033_e363_4a28_a567_0db78006e6d7);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (const char *)(unsigned int)v8,
      (int)v22);
  v9 = 0LL;
  for ( i = 0LL; ; v9 = i )
  {
    v10 = *(_QWORD *)v22;
    v11 = *(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **))(**(_QWORD **)v22 + 24LL);
    i = 0LL;
    if ( v9 )
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    if ( v11(v10, 1LL, &i) )
      break;
    if ( AreItemsEqualByPath(a2, i) )
    {
      v12 = wil::com_ptr_t<IShellItem,wil::err_exception_policy>::query<IShellItem2>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&i,
              &v17);
      v13 = *v12;
      v14 = 5;
      goto LABEL_15;
    }
  }
  v12 = &v19;
  v13 = 0LL;
  v14 = 6;
LABEL_15:
  *v12 = 0LL;
  *a1 = v13;
  if ( (v14 & 2) != 0 )
  {
    v14 &= ~2u;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
  }
  if ( (v14 & 1) != 0 )
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&i);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v22);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppbc);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
  return a1;
}
