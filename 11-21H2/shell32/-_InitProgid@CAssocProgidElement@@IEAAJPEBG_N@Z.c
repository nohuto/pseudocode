/*
 * XREFs of ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180012910 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18026E64C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ @ 0x180012C18 (-IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180012CDC (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180013DD4 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18026E64C (-MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x18026E7C8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x18026F6D4 (-SetInit@CAssocShellElement@@IEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssocProgidElement::_InitProgid(CAssocProgidElement *this, char *a2, char a3)
{
  unsigned __int16 *v5; // rsi
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  char *v8; // r9
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  unsigned int v11; // edi
  __int64 *DynamicProgIdQuerySource; // rax
  __int64 v13; // rcx
  StateRepoHelpers *v14; // rcx
  bool IsStateRepoAuthoritative; // al
  int v16; // r8d
  struct IQuerySource **v17; // r9
  int v18; // ecx
  struct IQuerySource **v19; // r9
  __int64 result; // rax
  int v21; // eax
  unsigned int v22; // ebx
  HKEY v23; // rax
  int v24; // r8d
  struct IQuerySource **v25; // r9
  int v26; // eax
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  const unsigned __int16 *v30; // rdi
  bool v31; // al
  int inited; // eax
  HRESULT PartW; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  int StateRepositoryQuerySource; // eax
  const unsigned __int16 *v38; // rdx
  const unsigned __int16 *v39; // r8
  int v40; // r8d
  HKEY v41; // rax
  int v42; // r8d
  BOOL bIgnoreCase; // [rsp+20h] [rbp-50h]
  DWORD pcchOut[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v46; // [rsp+40h] [rbp-30h]
  __int64 v47; // [rsp+48h] [rbp-28h]
  WCHAR pszOut[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a3 && (*((_BYTE *)this + 220) & 2) == 0 )
  {
    if ( (*((_DWORD *)this + 48) & 0x4000) == 0 || StrStrIW(*((PCWSTR *)this + 6), L"http") != *((PWSTR *)this + 6) )
    {
      if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
        v21 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
      else
        v21 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      v11 = v21;
      v22 = -2147023741;
      if ( v21 == -2147023741 )
        return v22;
      if ( v21 >= 0 )
        return 0LL;
      v36 = 2489LL;
      goto LABEL_42;
    }
    lpString1 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    v46 = -1LL;
    v47 = -1LL;
    v27 = CAssocProgidElement::MapUrlToUserDefault(this, (unsigned __int16 **)&lpString1);
    v11 = v27;
    if ( v27 < 0 )
    {
      v28 = (unsigned int)v27;
      v29 = 2467LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)v28,
        bIgnoreCase);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
      return v11;
    }
    v30 = lpString1;
    if ( lpString1 && *lpString1 )
    {
      v31 = CompareStringOrdinal(lpString1, -1, L"Undecided", -1, 0) == 2;
      *((_BYTE *)this + 745) = v31;
      *((_BYTE *)this + 744) = !v31;
      inited = CAssocProgidElement::_InitProgid(this, v30, 0);
      v11 = inited;
      if ( inited < 0 )
      {
        v28 = (unsigned int)inited;
        v29 = 2473LL;
        goto LABEL_41;
      }
    }
    else
    {
      pcchOut[0] = 6;
      PartW = UrlGetPartW(*((PCWSTR *)this + 6), pszOut, pcchOut, 1u, 0);
      v11 = PartW;
      if ( PartW < 0 )
      {
        v28 = (unsigned int)PartW;
        v29 = 2480LL;
        goto LABEL_41;
      }
      v34 = CAssocShellElement::SetInit(this, pszOut);
      v11 = v34;
      if ( v34 < 0 )
      {
        v28 = (unsigned int)v34;
        v29 = 2481LL;
        goto LABEL_41;
      }
      if ( (*((_DWORD *)this + 48) & 0x10000) != 0 )
        v35 = CAssocProgidElement::MapProgIdToAppToAppDefault(this);
      else
        v35 = CAssocProgidElement::_MapProgIdToUserDefault(this);
      v11 = v35;
      if ( v35 < 0 )
      {
        v28 = (unsigned int)v35;
        v29 = 2482LL;
        goto LABEL_41;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString1);
    return 0LL;
  }
  v5 = (unsigned __int16 *)((char *)this + 224);
  v6 = 260LL;
  v7 = v5;
  v8 = (char *)(a2 - (char *)v5);
  do
  {
    if ( v6 == -2147483386 )
      break;
    v9 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v8);
    if ( !v9 )
      break;
    *v7++ = v9;
    --v6;
  }
  while ( v6 );
  v10 = v7 - 1;
  if ( v6 )
    v10 = v7;
  *v10 = 0;
  v11 = v6 == 0 ? 0x8007007A : 0;
  if ( !v6 )
  {
    v36 = 2494LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)v11,
      bIgnoreCase);
    return v11;
  }
  DynamicProgIdQuerySource = (__int64 *)DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                          pcchOut,
                                          (char *)this + 752,
                                          v5,
                                          *((_QWORD *)this + 6));
  v13 = *DynamicProgIdQuerySource;
  *DynamicProgIdQuerySource = 0LL;
  *((_QWORD *)this + 3) = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(pcchOut);
  if ( *((_QWORD *)this + 3) )
    return 0LL;
  IsStateRepoAuthoritative = StateRepoHelpers::IsStateRepoAuthoritative(v14);
  v18 = *((_DWORD *)this + 55) & 2;
  if ( !IsStateRepoAuthoritative )
  {
    if ( v18 )
    {
      if ( (int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v5, v16, (struct IQuerySource **)this + 3) >= 0 )
        return 0LL;
      result = StateRepoHelpers::CreateStateRepositoryQuerySource(
                 (StateRepoHelpers *)v5,
                 *((const unsigned __int16 **)this + 6),
                 (const unsigned __int16 *)this + 12,
                 v19);
      goto LABEL_50;
    }
    v23 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    *(_QWORD *)pcchOut = v23;
    if ( v23 )
    {
      v26 = _QuerySourceCreateFromKey(v23, 0LL, v24, (struct IQuerySource **)this + 3);
      v22 = v26;
      if ( v26 >= 0 )
      {
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(pcchOut);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F5,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v26,
        bIgnoreCase);
      goto LABEL_46;
    }
    StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                   (StateRepoHelpers *)v5,
                                   *((const unsigned __int16 **)this + 6),
                                   (const unsigned __int16 *)this + 12,
                                   v25);
    goto LABEL_60;
  }
  v38 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v39 = (const unsigned __int16 *)((char *)this + 24);
  if ( !v18 )
  {
    if ( (int)StateRepoHelpers::CreateStateRepositoryQuerySource((StateRepoHelpers *)v5, v38, v39, v17) >= 0 )
      return 0LL;
    v41 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
    *(_QWORD *)pcchOut = v41;
    if ( !v41 )
    {
      v22 = -2147023741;
LABEL_46:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(pcchOut);
      return v22;
    }
    StateRepositoryQuerySource = _QuerySourceCreateFromKey(v41, 0LL, v42, (struct IQuerySource **)this + 3);
LABEL_60:
    v22 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource >= 0 )
      goto LABEL_23;
    goto LABEL_46;
  }
  if ( (int)StateRepoHelpers::CreateStateRepositoryQuerySource((StateRepoHelpers *)v5, v38, v39, v17) >= 0 )
    return 0LL;
  result = _QuerySourceCreateFromKey(*((HKEY *)this + 7), v5, v40, (struct IQuerySource **)this + 3);
LABEL_50:
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
