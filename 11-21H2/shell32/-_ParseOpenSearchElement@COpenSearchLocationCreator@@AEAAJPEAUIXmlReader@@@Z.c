/*
 * XREFs of ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805789B0
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180577AD4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180578110 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x180578C54 (-_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z.c)
 *     IPropertyStore_SetBool @ 0x18059E9A0 (IPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenSearchLocationCreator::_ParseOpenSearchElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  unsigned int v4; // ebx
  COpenSearchLocationCreator *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  COpenSearchLocationCreator *v8; // rcx
  void *v9; // rcx
  int v11; // eax
  _QWORD v12[3]; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-10h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  if ( !StrCmpCW(pszStr1, L"ShortName") )
  {
    pv = 0LL;
    if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, (unsigned __int16 **)&pv) >= 0 )
    {
      v6 = *((_QWORD *)this + 4);
      v12[2] = 0LL;
      v12[0] = 31LL;
      v12[1] = pv;
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v6 + 32LL))(
             v6,
             L"OpenSearchShortName",
             v12);
    }
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
    return v4;
  }
  if ( !StrCmpCW(pszStr1, L"Description") )
  {
    pv = 0LL;
    if ( (int)COpenSearchLocationCreator::_GetElementText(v8, a2, (unsigned __int16 **)&pv) >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3), pv);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    return v4;
  }
  if ( StrCmpCW(pszStr1, L"Url") )
    return v4;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"rel",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, LPVOID *, _QWORD))a2->lpVtbl->GetValue)(a2, &pv, 0LL) < 0 )
  {
    goto LABEL_16;
  }
  if ( StrCmpCW(L"itemlist", (LPCWSTR)pv) && StrCmpCW(L"collection", (LPCWSTR)pv) )
  {
    if ( StrCmpCW(L"results", (LPCWSTR)pv) )
      return v4;
LABEL_16:
    v4 = COpenSearchLocationCreator::_ParseTemplate(this, a2, 1);
    if ( v4 == -2147023728 )
      return 0;
    return v4;
  }
  v11 = COpenSearchLocationCreator::_ParseTemplate(this, a2, 0);
  v4 = v11;
  if ( v11 < 0 )
  {
    if ( v11 == -2147023728 )
      return 0;
  }
  else
  {
    return (unsigned int)IPropertyStore_SetBool(*((_QWORD *)this + 5), &PKEY_IsSearchOnlyItem, 0LL);
  }
  return v4;
}
