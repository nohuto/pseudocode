/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, __int64 a3, int *a4)
{
  _BYTE *v5; // rdi
  WCHAR *v6; // r14
  int v7; // eax
  unsigned int v8; // esi
  const WCHAR **DynamicProgIdQuerySource; // rax
  const WCHAR *v10; // rcx
  __int64 v11; // r8
  struct IQuerySource **v12; // r9
  __int64 result; // rax
  unsigned int v14; // eax
  unsigned int StateRepositoryQuerySource; // ebx
  HKEY v16; // rax
  __int64 v17; // r8
  struct IQuerySource **v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  const unsigned __int16 *v22; // rdi
  bool v23; // al
  int inited; // eax
  HRESULT PartW; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  int v30; // eax
  DWORD pcchOut[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h]
  __int64 v34; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = (char *)this + 220;
  if ( !(_BYTE)a3 || (*v5 & 2) != 0 )
  {
    v6 = (WCHAR *)((char *)this + 224);
    v7 = StringCchCopyW((char *)this + 224, 260LL, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2509LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    DynamicProgIdQuerySource = DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                 (const WCHAR **)pcchOut,
                                 (__int64 *)this + 94,
                                 v6,
                                 *((const WCHAR **)this + 6));
    v10 = *DynamicProgIdQuerySource;
    *DynamicProgIdQuerySource = 0LL;
    *((_QWORD *)this + 3) = v10;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)pcchOut);
    if ( *((_QWORD *)this + 3) )
    {
      return 0LL;
    }
    if ( (*v5 & 2) != 0 )
    {
      if ( (int)_QuerySourceCreateFromKey(*((_QWORD *)this + 7), v6, v11, (struct IQuerySource **)this + 3) < 0 )
      {
        result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                   (StateRepoHelpers *)v6,
                   *((const unsigned __int16 **)this + 6),
                   (unsigned __int16 *)this + 12,
                   v12);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      return 0LL;
    }
    v16 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    *(_QWORD *)pcchOut = v16;
    if ( v16 )
    {
      v19 = _QuerySourceCreateFromKey((__int64)v16, 0LL, v17, (struct IQuerySource **)this + 3);
      StateRepositoryQuerySource = v19;
      if ( v19 >= 0 )
      {
LABEL_17:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)pcchOut);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2564LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v19);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)pcchOut);
    }
    else
    {
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)v6,
                                     *((const unsigned __int16 **)this + 6),
                                     (unsigned __int16 *)this + 12,
                                     v18);
      if ( (StateRepositoryQuerySource & 0x80000000) == 0 )
      {
        goto LABEL_17;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)pcchOut);
    }
    return StateRepositoryQuerySource;
  }
  if ( (*((_DWORD *)this + 48) & 0x4000) != 0 && StrStrIW(*((PCWSTR *)this + 6), L"http") == *((PWSTR *)this + 6) )
  {
    lpString1 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v33 = -1LL;
    v34 = -1LL;
    v20 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2482LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      return v21;
    }
    v22 = lpString1;
    if ( lpString1 && *lpString1 )
    {
      v23 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
      *((_BYTE *)this + 745) = v23;
      *((_BYTE *)this + 744) = !v23;
      inited = CAssocProgidElement::_InitProgid(this, v22, 0);
      StateRepositoryQuerySource = inited;
      if ( inited < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2488LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)inited);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return StateRepositoryQuerySource;
      }
    }
    else
    {
      pcchOut[0] = 6;
      PartW = UrlGetPartW(*((PCWSTR *)this + 6), pszOut, pcchOut, 1u, 0);
      v21 = PartW;
      if ( PartW < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2495LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)PartW);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return v21;
      }
      v26 = CAssocShellElement::SetInit((CAssocShellElement **)this, pszOut);
      v21 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2496LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return v21;
      }
      if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
      {
        v30 = CAssocProgidElement::MapProgIdToAppToAppDefault((LPCWSTR *)this, v27, v28, v29);
      }
      else
      {
        v30 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      }
      StateRepositoryQuerySource = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2497LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return StateRepositoryQuerySource;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return 0LL;
  }
  if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
  {
    v14 = CAssocProgidElement::MapProgIdToAppToAppDefault((LPCWSTR *)this, (__int64)a2, a3, a4);
  }
  else
  {
    v14 = CAssocProgidElement::_MapProgIdToUserDefault(this);
  }
  StateRepositoryQuerySource = v14;
  result = 2147943555LL;
  if ( StateRepositoryQuerySource != -2147023741 )
  {
    if ( (StateRepositoryQuerySource & 0x80000000) == 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2504LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)StateRepositoryQuerySource);
    return StateRepositoryQuerySource;
  }
  return result;
}
