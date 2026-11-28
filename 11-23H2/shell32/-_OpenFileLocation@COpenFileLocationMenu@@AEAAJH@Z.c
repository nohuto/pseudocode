/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x18041165C
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804109D0 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B9910 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18011EB50 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180271218 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180410B80 (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180410FC0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(struct IUnknown **this, int a2)
{
  int LocationItem; // edi
  __int64 v5; // r8
  IUnknown **v6; // r14
  wil *v7; // rcx
  signed int Error; // edi
  struct IUnknown *v9; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v11; // eax
  __int64 v12; // r8
  wchar_t ***v13; // rcx
  const WCHAR *v14; // rax
  wchar_t *v16; // rcx
  wchar_t *v17; // rcx
  int v18; // eax
  wchar_t *v19; // rcx
  wchar_t *v21; // rcx
  int v22; // [rsp+20h] [rbp-108h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t *Str; // [rsp+C0h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-60h] BYREF
  wchar_t **p_Str; // [rsp+D0h] [rbp-58h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v29; // [rsp+E8h] [rbp-40h]
  _QWORD v30[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  if ( LocationItem < 0 )
    goto LABEL_31;
  v6 = this + 1;
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, (__int64)punk, this[1]);
  Error = -2147467259;
  if ( !a2 )
    goto LABEL_21;
  try
  {
    if ( *((_BYTE *)this + 48) )
    {
      Str = 0LL;
      v9 = this[5];
      lpVtbl = v9->lpVtbl;
      Str = 0LL;
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, wchar_t **))lpVtbl[1].Release)(v9, 2147647488LL, &Str);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x141,
          (int)"shell\\shell32\\opencontainingmenu.cpp",
          (const char *)(unsigned int)v11,
          v22);
      if ( wcsstr(Str, L"https://") )
      {
        std::wstring::wstring(&p_Str, Str);
        v13 = &p_Str;
        if ( v29 >= 8 )
          v13 = (wchar_t ***)p_Str;
        std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v13, v28, v12, 47);
        std::wstring::substr((__int64)&p_Str, v30, 0LL);
        if ( v30[2] > 9uLL )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpClass = L"https";
          pExecInfo.fMask = 1;
          pExecInfo.nShow = 1;
          v14 = (const WCHAR *)v30;
          if ( v30[3] >= 8uLL )
            v14 = (const WCHAR *)v30[0];
          pExecInfo.lpFile = v14;
          if ( ShellExecuteExW(&pExecInfo) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        std::wstring::_Tidy_deallocate(v30);
        std::wstring::_Tidy_deallocate(&p_Str);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&Str);
    }
  }
  catch ( ... )
  {
    LODWORD(Str) = wil::ResultFromCaughtException(v7);
    Error = (int)Str;
    v6 = this + 1;
  }
  if ( Error < 0 && (int)NavigateAndSelectItem(*v6, punk) < 0 )
  {
LABEL_21:
    Str = 0LL;
    p_Str = &Str;
    ppidl = 0LL;
    LOBYTE(v28) = 1;
    LocationItem = SHGetIDListFromObject(punk, &ppidl);
    if ( (_BYTE)v28 )
    {
      v16 = *p_Str;
      *p_Str = &ppidl->mkid.cb;
      if ( v16 )
        CoTaskMemFree(v16);
    }
    if ( LocationItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (int)"shell\\shell32\\opencontainingmenu.cpp",
        (const char *)(unsigned int)LocationItem);
      v17 = Str;
      Str = 0LL;
      if ( v17 )
        CoTaskMemFree(v17);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      return (unsigned int)LocationItem;
    }
    v18 = STORAGE_SHOpenFolderAndSelectItems((LPCITEMIDLIST)Str, 0, 0LL, 0);
    LocationItem = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (int)"shell\\shell32\\opencontainingmenu.cpp",
        (const char *)(unsigned int)v18);
      v19 = Str;
      Str = 0LL;
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_31;
    }
    v21 = Str;
    Str = 0LL;
    if ( v21 )
      CoTaskMemFree(v21);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
