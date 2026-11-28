/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1804E7D44 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x180031BE8 (AssocKeyFromElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800CFBAC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800E2910 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120F6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18017556A (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z @ 0x1804E7F70 (-IsDirectoryBackground@@YA_NPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  int ContextMenuVerbs; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, LPVOID *); // r15
  void *v13; // rsi
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  LPVOID *v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  LPVOID *cotaskmem_string_nothrow; // rbx
  __int64 v26; // rdx
  DWORD LastError; // edi
  void *v28; // rcx
  void *v29; // [rsp+38h] [rbp-48h] BYREF
  char v30; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID v35; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v33 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v33);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v21 = 189LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_33;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v33 + 24LL))(v33, &v35);
  ContextMenuVerbs = v2;
  if ( v2 < 0 )
  {
    v21 = 192LL;
    goto LABEL_45;
  }
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    v4);
  v5 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v5 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( v5 )
  {
    v6 = 0LL;
    pv = 0LL;
    v7 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
      v7 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocSystemElement.Data4;
    if ( !v7 )
      goto LABEL_15;
    v8 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
      v8 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
    if ( !v8 )
      goto LABEL_15;
    v9 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
      v9 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocProgidElement.Data4;
    if ( v9 )
    {
      v19 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
      if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
        v19 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocStarElement.Data4;
      if ( v19 )
      {
        v20 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
        if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
          v20 = *(_QWORD *)v35.Data4 - *(_QWORD *)CLSID_AssocShellElement.Data4;
        if ( v20 )
          goto LABEL_30;
        lpMem = 0LL;
        v29 = 0LL;
        v30 = 1;
        v23 = AssocKeyFromElement(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1), v19, (__int64)&v29);
        ContextMenuVerbs = v23;
        if ( v30 )
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            &lpMem,
            v29);
        if ( ContextMenuVerbs >= 0 )
        {
          if ( !IsDirectoryBackground((HKEY)lpMem) )
            goto LABEL_62;
          cotaskmem_string_nothrow = (LPVOID *)wil::make_cotaskmem_string_nothrow(&v34, L"Directory\\Background", -1LL);
          if ( &pv != cotaskmem_string_nothrow )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              *cotaskmem_string_nothrow);
            *cotaskmem_string_nothrow = 0LL;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v34);
          if ( pv )
          {
LABEL_62:
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpMem);
            goto LABEL_21;
          }
          ContextMenuVerbs = -2147024882;
          v24 = 222LL;
        }
        else
        {
          v24 = 218LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
          (const char *)(unsigned int)ContextMenuVerbs);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpMem);
      }
      else
      {
        v22 = (LPVOID *)wil::make_cotaskmem_string_nothrow(&lpMem, L"*", -1LL);
        if ( &pv != v22 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            *v22);
          *v22 = 0LL;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpMem);
        v6 = pv;
        if ( pv )
        {
LABEL_22:
          lpMem = 0LL;
          v29 = 0LL;
          v30 = 1;
          ContextMenuVerbs = StateRepoVerbsCache_GetContextMenuVerbs(v6, *((unsigned int *)this + 7), &v34, &v29);
          if ( v30 )
          {
            v15 = lpMem;
            lpMem = v29;
            if ( v15 )
              CZeroInitNew::operator delete(v15);
          }
          if ( ContextMenuVerbs < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE7,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
              (const char *)(unsigned int)ContextMenuVerbs);
          }
          else
          {
            ContextMenuVerbs = CRegistryVerbArray::AddStateRepoVerbsHelper(this, &v35, v34, (struct _GUID *)lpMem, 0);
            if ( ContextMenuVerbs >= 0 )
            {
              v16 = lpMem;
              lpMem = 0LL;
              if ( v16 )
                CZeroInitNew::operator delete(v16);
              v6 = pv;
              goto LABEL_30;
            }
          }
          v28 = lpMem;
          lpMem = 0LL;
          if ( v28 )
            CZeroInitNew::operator delete(v28);
          goto LABEL_69;
        }
        ContextMenuVerbs = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
          (const char *)0x8007000ELL);
      }
    }
    else
    {
LABEL_15:
      lpMem = 0LL;
      v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 1))(
              *((_QWORD *)this + 1),
              &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
              &lpMem);
      ContextMenuVerbs = v10;
      if ( v10 < 0 )
      {
        v26 = 207LL;
      }
      else
      {
        v11 = lpMem;
        v12 = *(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)lpMem + 40LL);
        v13 = pv;
        if ( pv )
        {
          LastError = GetLastError();
          CoTaskMemFree(v13);
          SetLastError(LastError);
        }
        pv = 0LL;
        v10 = v12(v11, &pv);
        ContextMenuVerbs = v10;
        if ( v10 >= 0 )
        {
          v14 = lpMem;
          if ( lpMem )
          {
            lpMem = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
LABEL_21:
          v6 = pv;
          if ( !pv )
          {
LABEL_30:
            if ( v6 )
              CoTaskMemFree(v6);
            goto LABEL_32;
          }
          goto LABEL_22;
        }
        v26 = 208LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpMem);
    }
LABEL_69:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    goto LABEL_33;
  }
  ContextMenuVerbs = CRegistryVerbArray::AddCloudFilesVerbs(this);
  if ( ContextMenuVerbs >= 0 )
LABEL_32:
    ContextMenuVerbs = 0;
LABEL_33:
  v17 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)ContextMenuVerbs;
}
