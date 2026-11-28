/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ @ 0x180012C18 (-IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180012CDC (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180013DD4 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  unsigned int v8; // ebx
  __int64 *DynamicProgIdQuerySource; // rax
  __int64 v10; // rcx
  StateRepoHelpers *v11; // rcx
  bool IsStateRepoAuthoritative; // al
  __int64 v13; // r8
  struct IQuerySource **v14; // r9
  int v15; // ecx
  struct IQuerySource **v16; // r9
  int StateRepositoryQuerySource; // eax
  HKEY v19; // rax
  __int64 v20; // r8
  struct IQuerySource **v21; // r9
  int v22; // eax
  const unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // r8
  bool v25; // zf
  StateRepoHelpers *v26; // rcx
  __int64 v27; // r8
  HKEY v28; // rax
  __int64 v29; // r8
  __int64 v30; // [rsp+20h] [rbp-28h] BYREF
  HKEY v31; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  v4 = 260LL;
  v5 = (_WORD *)((char *)this + 224);
  do
  {
    if ( v4 == -2147483386 )
      break;
    v6 = *(_WORD *)((char *)v5 + (char *)L"Unknown" - ((char *)this + 224));
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  v8 = v4 == 0 ? 0x8007007A : 0;
  if ( v4 )
  {
    DynamicProgIdQuerySource = DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(
                                 &v30,
                                 (__int64 *)this + 94,
                                 (__int64)this + 224,
                                 *((_QWORD *)this + 6));
    v10 = *DynamicProgIdQuerySource;
    *DynamicProgIdQuerySource = 0LL;
    *((_QWORD *)this + 3) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v30);
    if ( *((_QWORD *)this + 3) )
      return 0;
    IsStateRepoAuthoritative = StateRepoHelpers::IsStateRepoAuthoritative(v11);
    v15 = *((_DWORD *)this + 55) & 2;
    if ( IsStateRepoAuthoritative )
    {
      v23 = (const unsigned __int16 *)*((_QWORD *)this + 6);
      v24 = (unsigned __int16 *)((char *)this + 24);
      v25 = v15 == 0;
      v26 = (CAssocUnknownProgidElement *)((char *)this + 224);
      if ( !v25 )
      {
        if ( (int)StateRepoHelpers::CreateStateRepositoryQuerySource(v26, v23, v24, v14) >= 0 )
          return 0;
        StateRepositoryQuerySource = _QuerySourceCreateFromKey(
                                       *((HKEY *)this + 7),
                                       (const unsigned __int16 *)this + 112,
                                       v27,
                                       (struct IQuerySource **)this + 3);
LABEL_14:
        v8 = StateRepositoryQuerySource;
        if ( StateRepositoryQuerySource < 0 )
          return v8;
        return 0;
      }
      if ( (int)StateRepoHelpers::CreateStateRepositoryQuerySource(v26, v23, v24, v14) >= 0 )
        return 0;
      v28 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v31 = v28;
      if ( !v28 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v31);
        return (unsigned int)-2147023741;
      }
      v8 = _QuerySourceCreateFromKey(v28, 0LL, v29, (struct IQuerySource **)this + 3);
      if ( (v8 & 0x80000000) != 0 )
      {
LABEL_20:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v31);
        return v8;
      }
    }
    else
    {
      if ( v15 )
      {
        if ( (int)_QuerySourceCreateFromKey(
                    *((HKEY *)this + 7),
                    (const unsigned __int16 *)this + 112,
                    v13,
                    (struct IQuerySource **)this + 3) >= 0 )
          return 0;
        StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                       (CAssocUnknownProgidElement *)((char *)this + 224),
                                       *((const unsigned __int16 **)this + 6),
                                       (unsigned __int16 *)this + 12,
                                       v16);
        goto LABEL_14;
      }
      v19 = CAssocProgidElement::_OpenProgIdWithCurVerRedirect(this);
      v31 = v19;
      if ( v19 )
      {
        v22 = _QuerySourceCreateFromKey(v19, 0LL, v20, (struct IQuerySource **)this + 3);
        v8 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9F5,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_20;
        }
      }
      else
      {
        v8 = StateRepoHelpers::CreateStateRepositoryQuerySource(
               (CAssocUnknownProgidElement *)((char *)this + 224),
               *((const unsigned __int16 **)this + 6),
               (unsigned __int16 *)this + 12,
               v21);
        if ( (v8 & 0x80000000) != 0 )
          goto LABEL_20;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v31);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9BE,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    (const char *)v8);
  return v8;
}
