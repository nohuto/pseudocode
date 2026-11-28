/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18002CF50 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030524 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B1DA0 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802B47D0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x18002D294 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18002ECA4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x1800301E0 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030524 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D20B8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1802730F0 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B1DA0 (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802B1F30 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1802B2EDC (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, const unsigned __int16 *a2, char a3)
{
  _BYTE *v4; // rdi
  StateRepoHelpers *v5; // r14
  int v6; // eax
  unsigned int v7; // esi
  __int64 *DynamicProgIdQuerySource; // rax
  __int64 v9; // rcx
  int v10; // r8d
  struct IQuerySource **v11; // r9
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int StateRepositoryQuerySource; // ebx
  HKEY v15; // rax
  int v16; // r8d
  struct IQuerySource **v17; // r9
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  const unsigned __int16 *v21; // rdi
  bool v22; // al
  int inited; // eax
  HRESULT PartW; // eax
  int v25; // eax
  int v26; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-50h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-50h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-50h]
  DWORD pcchOut[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = (char *)this + 220;
  if ( !a3 || (*v4 & 2) != 0 )
  {
    v5 = (CAssocProgidElement *)((char *)this + 224);
    v6 = StringCchCopyW((unsigned __int16 *)this + 112, 0x104uLL, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9CD,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v6,
        bIgnoreCase);
      return v7;
    }
    DynamicProgIdQuerySource = (__int64 *)DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                            pcchOut,
                                            (char *)this + 752,
                                            v5,
                                            *((_QWORD *)this + 6));
    v9 = *DynamicProgIdQuerySource;
    *DynamicProgIdQuerySource = 0LL;
    *((_QWORD *)this + 3) = v9;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(pcchOut);
    if ( *((_QWORD *)this + 3) )
      return 0LL;
    if ( (*v4 & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(
                  *((HKEY *)this + 7),
                  (const unsigned __int16 *)v5,
                  v10,
                  (struct IQuerySource **)this + 3) < 0 )
      {
        result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                   v5,
                   *((const unsigned __int16 **)this + 6),
                   (const unsigned __int16 *)this + 12,
                   v11);
        if ( (int)result < 0 )
          return result;
      }
      return 0LL;
    }
    v15 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    *(_QWORD *)pcchOut = v15;
    if ( v15 )
    {
      v18 = _QuerySourceCreateFromKey(v15, 0LL, v16, (struct IQuerySource **)this + 3);
      StateRepositoryQuerySource = v18;
      if ( v18 >= 0 )
      {
LABEL_17:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(pcchOut);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA04,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v18,
        bIgnoreCase);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(pcchOut);
    }
    else
    {
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     v5,
                                     *((const unsigned __int16 **)this + 6),
                                     (const unsigned __int16 *)this + 12,
                                     v17);
      if ( (StateRepositoryQuerySource & 0x80000000) == 0 )
        goto LABEL_17;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(pcchOut);
    }
    return StateRepositoryQuerySource;
  }
  if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
  {
    lpString1 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    v32 = -1LL;
    v33 = -1LL;
    v19 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B2,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v19,
        bIgnoreCase);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      return v20;
    }
    v21 = lpString1;
    if ( lpString1 && *lpString1 )
    {
      v22 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
      *((_BYTE *)this + 745) = v22;
      *((_BYTE *)this + 744) = !v22;
      inited = CAssocProgidElement::_InitProgid(this, v21, 0);
      StateRepositoryQuerySource = inited;
      if ( inited < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B8,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)inited,
          bIgnoreCasea);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return StateRepositoryQuerySource;
      }
    }
    else
    {
      pcchOut[0] = 6;
      PartW = UrlGetPartW(*((PCWSTR *)this + 6), pszOut, pcchOut, 1u, 0);
      v20 = PartW;
      if ( PartW < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9BF,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)PartW,
          bIgnoreCaseb);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v20;
      }
      v25 = CAssocShellElement::SetInit(this, pszOut);
      v20 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C0,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v25,
          bIgnoreCaseb);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return v20;
      }
      if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
        v26 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
      else
        v26 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      StateRepositoryQuerySource = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C1,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v26,
          bIgnoreCaseb);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
        return StateRepositoryQuerySource;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    return 0LL;
  }
  if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
    v13 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
  else
    v13 = CAssocProgidElement::_MapProgIdToUserDefault(this);
  StateRepositoryQuerySource = v13;
  result = 2147943555LL;
  if ( StateRepositoryQuerySource != -2147023741 )
  {
    if ( (StateRepositoryQuerySource & 0x80000000) == 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)StateRepositoryQuerySource,
      bIgnoreCase);
    return StateRepositoryQuerySource;
  }
  return result;
}
