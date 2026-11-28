/*
 * XREFs of ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x1806274E4
 * Callers:
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180627240 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_ParseTemplate(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        int a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr2; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147023728;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"template",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszFirst, 0LL) < 0
    || ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"type",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszStr2, 0LL) < 0 )
  {
    return (unsigned int)v6;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2) && StrCmpCW(L"application/atom+xml", pszStr2) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2) )
    {
      v17 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 176LL))(
             *((_QWORD *)this + 3),
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v17) >= 0 )
      {
        *(_QWORD *)&v15 = 31LL;
        v16 = 0LL;
        *((_QWORD *)&v15 + 1) = pszFirst;
        v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               L"OpenSearchHTMLRolloverTemplate",
               &v15);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
    }
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    if ( !StrStrIW(pszFirst, L"{searchTerms}") && !StrStrIW(pszFirst, L"{searchTerms?}") )
      return (unsigned int)v6;
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v7 = *((_QWORD *)this + 4);
    *(_QWORD *)&v15 = 31LL;
    v16 = 0LL;
    *((_QWORD *)&v15 + 1) = pszFirst;
    v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           L"OpenSearchQueryTemplate",
           &v15);
  }
  else
  {
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_26;
    v9 = *((_QWORD *)this + 4);
    *(_QWORD *)&v15 = 31LL;
    v16 = 0LL;
    *((_QWORD *)&v15 + 1) = pszFirst;
    v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v9 + 32LL))(
           v9,
           L"OpenSearchListTemplate",
           &v15);
  }
  v6 = v8;
LABEL_25:
  if ( v6 < 0 )
    return (unsigned int)v6;
LABEL_26:
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"indexOffset",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a2->lpVtbl->GetValue)(a2, &v17, 0LL) < 0
    || (v10 = _o__wtoi(v17),
        v11 = *((_QWORD *)this + 4),
        v15 = 0LL,
        v16 = 0LL,
        LOWORD(v15) = 19,
        DWORD2(v15) = v10,
        v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               L"BaseStartIndex",
               &v15),
        v6 >= 0) )
  {
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"pageOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, __int64 *, _QWORD))a2->lpVtbl->GetValue)(a2, &v17, 0LL) >= 0 )
    {
      v12 = _o__wtoi(v17);
      v13 = *((_QWORD *)this + 4);
      v15 = 0LL;
      v16 = 0LL;
      LOWORD(v15) = 19;
      DWORD2(v15) = v12;
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const wchar_t *, __int128 *))(*(_QWORD *)v13 + 32LL))(
                             v13,
                             L"BaseStartPage",
                             &v15);
    }
  }
  return (unsigned int)v6;
}
