/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ResultFromKnownLastError
 *     ShellExecuteExW
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(IUnknown **this, int a2)
{
  int LocationItem; // edi
  __int64 v5; // r8
  IUnknown **v6; // r14
  wil *v7; // rcx
  signed int Error; // edi
  IUnknown *v9; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v11; // eax
  __int64 v12; // r8
  wchar_t ***v13; // rcx
  unsigned __int64 v14; // rax
  const WCHAR *v15; // rax
  wchar_t *v17; // rcx
  wchar_t *v18; // rcx
  int v19; // eax
  wchar_t *v20; // rcx
  wchar_t *v22; // rcx
  int v23; // [rsp+20h] [rbp-108h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t *Str; // [rsp+C0h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-60h] BYREF
  wchar_t **p_Str; // [rsp+D0h] [rbp-58h] BYREF
  LPITEMIDLIST ppidl; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v30; // [rsp+E8h] [rbp-40h]
  _QWORD v31[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  if ( LocationItem < 0 )
  {
    goto LABEL_31;
  }
  v6 = this + 1;
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, (__int64)punk, this[1]);
  Error = -2147467259;
  if ( !a2 )
  {
    goto LABEL_21;
  }
  try
  {
    if ( *((_BYTE *)this + 48) )
    {
      Str = 0LL;
      v9 = this[5];
      lpVtbl = v9->lpVtbl;
      Str = 0LL;
      v11 = ((__int64 (__fastcall *)(IUnknown *, __int64, wchar_t **))lpVtbl[1].Release)(v9, 2147647488LL, &Str);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          321LL,
          (__int64)"shell\\shell32\\opencontainingmenu.cpp",
          (const char *)(unsigned int)v11,
          v23);
      }
      if ( wcsstr(Str, L"https://") )
      {
        std::wstring::wstring(&p_Str, Str);
        v13 = &p_Str;
        if ( v30 >= 8 )
        {
          v13 = (wchar_t ***)p_Str;
        }
        v14 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v13, v29, v12, 47);
        std::wstring::substr(&p_Str, (__int64)v31, 0LL, v14);
        if ( v31[2] > 9uLL )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpClass = L"https";
          pExecInfo.fMask = 1;
          pExecInfo.nShow = 1;
          v15 = (const WCHAR *)v31;
          if ( v31[3] >= 8uLL )
          {
            v15 = (const WCHAR *)v31[0];
          }
          pExecInfo.lpFile = v15;
          if ( ShellExecuteExW(&pExecInfo) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
        std::wstring::_Tidy_deallocate((__int64)v31);
        std::wstring::_Tidy_deallocate((__int64)&p_Str);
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
    LOBYTE(v29) = 1;
    LocationItem = SHGetIDListFromObject(punk, &ppidl);
    if ( (_BYTE)v29 )
    {
      v17 = *p_Str;
      *p_Str = &ppidl->mkid.cb;
      if ( v17 )
      {
        CoTaskMemFree(v17);
      }
    }
    if ( LocationItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        358LL,
        (__int64)"shell\\shell32\\opencontainingmenu.cpp",
        (const char *)(unsigned int)LocationItem);
      v18 = Str;
      Str = 0LL;
      if ( v18 )
      {
        CoTaskMemFree(v18);
      }
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      return (unsigned int)LocationItem;
    }
    v19 = STORAGE_SHOpenFolderAndSelectItems((__int64)Str, 0LL, 0LL, 0LL);
    LocationItem = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"shell\\shell32\\opencontainingmenu.cpp",
        (const char *)(unsigned int)v19);
      v20 = Str;
      Str = 0LL;
      if ( v20 )
      {
        CoTaskMemFree(v20);
      }
      goto LABEL_31;
    }
    v22 = Str;
    Str = 0LL;
    if ( v22 )
    {
      CoTaskMemFree(v22);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return 0LL;
}
