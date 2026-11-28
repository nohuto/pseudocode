/*
 * XREFs of ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007EF60
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18007F210 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180087A90 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x180298770 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  ULONG fMask; // ecx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *lpParameters; // r12
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // r13
  wchar_t *v13; // rcx
  HRESULT v14; // ebx
  LPCWSTR lpVerb; // rcx
  const unsigned __int16 *v16; // r13
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // r12
  wchar_t *v19; // rax
  __int64 v20; // rcx
  const struct _ITEMIDLIST_RELATIVE *lpIDList; // rcx
  __int64 v23; // rdx
  HRESULT v24; // eax
  __int64 v25; // rax
  LPCWSTR lpClass; // r8
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR pszAssoc; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT phkeyOut; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *((_QWORD *)this + 16) = a2->hwnd;
  fMask = a2->fMask;
  *((_DWORD *)this + 44) = fMask;
  v5 = fMask & 0xC;
  *((_DWORD *)this + 47) = (_BYTE)v5 == 12;
  v6 = (fMask >> 7) & 1;
  *((_DWORD *)this + 34) = v6;
  if ( (fMask & 0x400) != 0 )
    *((_DWORD *)this + 34) = v6 | 2;
  if ( (fMask & 0x10003) == 1 || (v7 = 0, (fMask & 3) == 3) )
    v7 = 1;
  *((_DWORD *)this + 45) = v7;
  if ( v7 || (a2->fMask & 0x401140) != 0 || (v8 = 0, a2->lpVerb) )
    v8 = 1;
  *((_DWORD *)this + 48) = v8;
  *((_DWORD *)this + 35) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && (lpIDList = (const struct _ITEMIDLIST_RELATIVE *)a2->lpIDList) != 0LL )
  {
    v14 = SHILClone(lpIDList, (struct _ITEMIDLIST_RELATIVE **)this + 9);
    if ( v14 < 0 )
    {
      v23 = 586LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v14,
        bIgnoreCase);
      return (unsigned int)v14;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v14 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)this + 9);
    if ( v14 < 0 )
    {
      v23 = 596LL;
      goto LABEL_36;
    }
  }
  lpParameters = a2->lpParameters;
  v10 = -1LL;
  if ( lpParameters )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( lpParameters[v11] );
    *((_QWORD *)this + 11) = 0LL;
    v12 = v11 + 1;
    if ( v11 + 1 >= v11 && (*((_QWORD *)this + 11) = 0LL, is_mul_ok(v12, 2uLL)) )
    {
      v13 = (wchar_t *)LocalAlloc(0, 2 * v12);
      *((_QWORD *)this + 11) = v13;
      v14 = v13 == 0LL ? 0x8007000E : 0;
      if ( v13 )
      {
        StringCchCopyNExW(v13, v11 + 1, lpParameters, v11, 0LL, 0LL, 0x300u);
        goto LABEL_17;
      }
    }
    else
    {
      v14 = -2147024362;
    }
    v23 = 601LL;
    goto LABEL_36;
  }
LABEL_17:
  lpVerb = a2->lpVerb;
  if ( lpVerb && *lpVerb && CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
  {
    v16 = a2->lpVerb;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    *((_QWORD *)this + 12) = 0LL;
    v18 = v17 + 1;
    if ( v17 + 1 >= v17 && (*((_QWORD *)this + 12) = 0LL, is_mul_ok(v18, 2uLL)) )
    {
      v19 = (wchar_t *)LocalAlloc(0, 2 * v18);
      *((_QWORD *)this + 12) = v19;
      v14 = v19 == 0LL ? 0x8007000E : 0;
      if ( v19 )
      {
        StringCchCopyNExW(v19, v17 + 1, v16, v17, 0LL, 0LL, 0x300u);
        goto LABEL_26;
      }
    }
    else
    {
      v14 = -2147024362;
    }
    v23 = 609LL;
    goto LABEL_36;
  }
LABEL_26:
  if ( (*((_BYTE *)this + 176) & 3) == 3 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v24 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      v14 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x273,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          (const char *)(unsigned int)v24,
          bIgnoreCase);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return (unsigned int)v14;
      }
      if ( (unsigned int)CanDownloadItem((struct IShellItem *)ppv) )
      {
        pszAssoc = 0LL;
        v25 = *(_QWORD *)ppv;
        pszAssoc = 0LL;
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(v25 + 136))(ppv, &PKEY_ItemType, &pszAssoc) >= 0 )
        {
          *(_QWORD *)&phkeyOut.left = 0LL;
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, pszAssoc, 0LL, (HKEY *)&phkeyOut) >= 0 )
            RegOpenKeyExW(*(HKEY *)&phkeyOut.left, 0LL, 0, 0x20019u, (PHKEY)this + 14);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkeyOut);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszAssoc);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0LL, 0, 0x20019u, (PHKEY)this + 14);
      if ( !*((_QWORD *)this + 14) )
        return 2147943555LL;
    }
  }
  else
  {
    v20 = *((_DWORD *)this + 44) & 0x10003;
    if ( (_DWORD)v20 == 1 )
    {
      lpClass = a2->lpClass;
      if ( lpClass )
      {
        do
          ++v10;
        while ( lpClass[v10] );
        bIgnoreCase = 1;
        v14 = _AllocStringWorker<CTLocalAllocPolicy>(v20, v5, lpClass);
        if ( v14 < 0 )
        {
          v23 = 658LL;
          goto LABEL_36;
        }
      }
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)this + 49) = 1;
    if ( GetMonitorRects((HMONITOR)a2->hIcon, &phkeyOut, 0) )
      *((_QWORD *)this + 18) = *(_QWORD *)&phkeyOut.left;
  }
  a2->hInstApp = 0LL;
  a2->hProcess = 0LL;
  return 0LL;
}
