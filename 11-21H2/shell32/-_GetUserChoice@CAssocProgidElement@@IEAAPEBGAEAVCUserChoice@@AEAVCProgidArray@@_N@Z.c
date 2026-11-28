/*
 * XREFs of ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800120A4 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180013B38 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x180013DB8 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180019C2C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18026E360 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x18026E494 (-IsProgIdUWPEdge@@YA_NPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026F5A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@det.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1802E9D44 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802EAF30 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1804BC294 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

// Hidden C++ exception states: #wind=11
const unsigned __int16 *__fastcall CAssocProgidElement::_GetUserChoice(
        CAssocProgidElement *this,
        struct CUserChoice *a2,
        struct CProgidArray *a3,
        unsigned __int8 a4)
{
  int v4; // r12d
  unsigned __int16 *v8; // rsi
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  char v15; // r13
  unsigned __int64 v16; // rbx
  unsigned __int64 i; // r15
  HKEY v18; // rbx
  __int64 (__fastcall *v19)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
  int v20; // eax
  const WCHAR *FileNameW; // rax
  HKEY v22; // rbx
  __int64 (__fastcall *v23)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
  int v24; // eax
  const WCHAR *v25; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v4 = a4;
  v8 = 0LL;
  if ( (**(int (__fastcall ***)(struct CUserChoice *, _QWORD, _QWORD))a2)(a2, *((_QWORD *)this + 6), 0LL) >= 0 )
  {
    v8 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v9 = 0;
    if ( v8 )
    {
      if ( IsProgidRegistered((StateRepoHelpers *)v8, 0LL) )
      {
        v8 = (unsigned __int16 *)CProgidArray::FindOrAdd(a3, v8);
        if ( v8 )
          return v8;
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( (_BYTE)v4 )
    CProgidArray::EnumerateCapableFileHandlers(a3, v10);
  else
    CProgidArray::EnumerateCapableUrlHandlers(a3, v10);
  *((_BYTE *)this + 216) = 1;
  v12 = *((_QWORD *)a3 + 1);
  if ( !v12 )
  {
    v25 = L"Unknown";
    if ( (*((_BYTE *)this + 220) & 1) != 0 )
      return v8;
    return v25;
  }
  v13 = v12 - 1;
  if ( !v13 )
    return **(const unsigned __int16 ***)a3;
  if ( v13 == 1 )
  {
    if ( !(_BYTE)v4 )
      return *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL);
  }
  else if ( !(_BYTE)v4 )
  {
    goto LABEL_17;
  }
  if ( (unsigned __int8)HasAppDefaultsCapability(4LL) )
  {
    v15 = 1;
    v33 = 0LL;
    v34 = 0;
    memset_0(pszStr2, 0, 0x208uLL);
    if ( (unsigned int)CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v33, *((const unsigned __int16 **)this + 6))
      && (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v33) )
    {
      for ( i = 0LL; !v8 && i < *((_QWORD *)a3 + 1); ++i )
      {
        hkey = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&hkey);
        if ( (int)AssocElemCreateForClass(
                    &CLSID_AssocProgidElement,
                    *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
                    &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                    (void **)&hkey) >= 0 )
        {
          pszPath = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          pszStr1 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          v18 = hkey;
          v19 = *(__int64 (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hkey + 24LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
          v31 = -1LL;
          v32 = -1LL;
          v20 = v19(v18, 33619975LL, 0LL, &pszPath);
          v9 = 0;
          if ( v20 >= 0 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            if ( !StrCmpICW(FileNameW, pszStr2) )
              goto LABEL_34;
          }
          v22 = hkey;
          v23 = *(__int64 (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hkey + 24LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
          v28 = -1LL;
          v29 = -1LL;
          v24 = v23(v22, 458757LL, 0LL, &pszStr1);
          v9 = 0;
          if ( v24 >= 0 && !StrCmpICW(pszStr1, pszStr2) )
LABEL_34:
            v8 = *(unsigned __int16 **)(*(_QWORD *)a3 + 8 * i);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&hkey);
      }
    }
    if ( v33 )
      FreeMRUList();
    goto LABEL_18;
  }
LABEL_17:
  v15 = 0;
LABEL_18:
  v16 = v4 ^ 1u;
  if ( v16 < *((_QWORD *)a3 + 1) )
  {
    do
    {
      if ( v15 )
      {
        if ( v8 )
          return v8;
      }
      else if ( v9 >= 2 )
      {
        goto LABEL_51;
      }
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::GetImpl'::`2'::impl,
        v11,
        0LL);
      if ( !IsPackagedBrowserReplacementFeaturePresent() || !IsProgIdUWPEdge(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v16)) )
      {
        hkey = 0LL;
        if ( IsProgidRegistered(*(StateRepoHelpers **)(*(_QWORD *)a3 + 8LL * (unsigned int)v16), &hkey)
          && (!hkey || SHRegGetValueW(hkey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL)) )
        {
          v8 = *(unsigned __int16 **)(*(_QWORD *)a3 + 8LL * (unsigned int)v16);
          ++v9;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      }
      v16 = (unsigned int)(v16 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v16 < *((_QWORD *)a3 + 1) );
  }
  if ( !v15 )
  {
LABEL_51:
    if ( v9 != 1 )
      return L"Undecided";
  }
  return v8;
}
