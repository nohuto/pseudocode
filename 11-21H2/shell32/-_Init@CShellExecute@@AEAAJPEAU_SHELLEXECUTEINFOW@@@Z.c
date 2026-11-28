/*
 * XREFs of ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AA354
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A8104 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x180255EE8 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  const struct _ITEMIDLIST_RELATIVE *fMask; // rcx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  LPCWSTR lpParameters; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  int v11; // r14d
  const WCHAR *lpVerb; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  LPCWSTR v16; // r8
  __int64 v17; // r9
  HRESULT v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rdx
  HRESULT v21; // eax
  __int64 v22; // rax
  LPCWSTR lpClass; // r8
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pszAssoc; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT phkeyOut; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_QWORD *)this + 17) = a2->hwnd;
  fMask = (const struct _ITEMIDLIST_RELATIVE *)a2->fMask;
  *((_DWORD *)this + 46) = (_DWORD)fMask;
  *((_DWORD *)this + 49) = ((unsigned __int8)fMask & 0xC) == 12;
  v5 = ((unsigned int)fMask >> 7) & 1;
  *((_DWORD *)this + 36) = v5;
  if ( ((unsigned __int16)fMask & 0x400) != 0 )
    *((_DWORD *)this + 36) = v5 | 2;
  if ( ((unsigned int)fMask & 0x10003) == 1
    || (fMask = (const struct _ITEMIDLIST_RELATIVE *)((unsigned __int8)fMask & 3), v6 = 0, (_BYTE)fMask == 3) )
  {
    v6 = 1;
  }
  *((_DWORD *)this + 47) = v6;
  if ( v6 || (a2->fMask & 0x401140) != 0 || (v7 = 0, a2->lpVerb) )
    v7 = 1;
  *((_DWORD *)this + 50) = v7;
  *((_DWORD *)this + 37) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && (fMask = (const struct _ITEMIDLIST_RELATIVE *)a2->lpIDList) != 0LL )
  {
    v18 = SHILClone(fMask, (struct _ITEMIDLIST_RELATIVE **)this + 10);
    if ( v18 < 0 )
    {
      v19 = 628LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v18 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)this + 10);
    if ( v18 < 0 )
    {
      v19 = 638LL;
      goto LABEL_31;
    }
  }
  lpParameters = a2->lpParameters;
  v9 = -1LL;
  if ( lpParameters )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( lpParameters[v10] );
    v11 = _AllocStringWorker<CTLocalAllocPolicy>(fMask, a2, lpParameters);
    if ( v11 < 0 )
    {
      v20 = 643LL;
      goto LABEL_38;
    }
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
  {
    if ( *lpVerb )
    {
      if ( CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v16 = a2->lpVerb;
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        v11 = _AllocStringWorker<CTLocalAllocPolicy>(v15, a2, v16);
        if ( v11 < 0 )
        {
          v20 = 651LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (const char *)(unsigned int)v11);
          return (unsigned int)v11;
        }
      }
    }
  }
  if ( (*((_BYTE *)this + 184) & 3) == 3 )
  {
    if ( *((_QWORD *)this + 10) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v21 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 10), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      v18 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29D,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)v18;
      }
      if ( (unsigned int)CanDownloadItem((struct IShellItem *)ppv) )
      {
        pszAssoc = 0LL;
        v22 = *(_QWORD *)ppv;
        pszAssoc = 0LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(v22 + 136))(ppv, &PKEY_ItemType, &pszAssoc) >= 0 )
        {
          *(_QWORD *)&phkeyOut.left = 0LL;
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, pszAssoc, 0LL, (HKEY *)&phkeyOut) >= 0 )
            RegOpenKeyExW(*(HKEY *)&phkeyOut.left, 0LL, 0, 0x20019u, (PHKEY)this + 15);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&phkeyOut);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszAssoc);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( !*((_QWORD *)this + 15) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0LL, 0, 0x20019u, (PHKEY)this + 15);
      if ( !*((_QWORD *)this + 15) )
        return 2147943555LL;
    }
  }
  else
  {
    v13 = *((_DWORD *)this + 46) & 0x10003;
    if ( (_DWORD)v13 == 1 )
    {
      lpClass = a2->lpClass;
      if ( lpClass )
      {
        do
          ++v9;
        while ( lpClass[v9] );
        v18 = _AllocStringWorker<CTLocalAllocPolicy>(v13, a2, lpClass);
        if ( v18 < 0 )
        {
          v19 = 700LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)this + 51) = 1;
    if ( (unsigned int)GetMonitorRects((HMONITOR)a2->hIcon, &phkeyOut, 0) )
      *((_QWORD *)this + 19) = *(_QWORD *)&phkeyOut.left;
  }
  a2->hInstApp = 0LL;
  a2->hProcess = 0LL;
  return 0LL;
}
