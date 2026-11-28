/*
 * XREFs of ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805783EC
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180577AD4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180578110 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1805785E0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  int v4; // edi
  COpenSearchLocationCreator *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  void *v8; // rcx
  COpenSearchLocationCreator *v9; // rcx
  void *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h]
  LPCWSTR pszStr1; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut; // [rsp+48h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( v4 >= 0 )
  {
    if ( StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      if ( StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
      {
        if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
          return (unsigned int)COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(this, a2);
      }
      else
      {
        pv = 0LL;
        if ( (int)COpenSearchLocationCreator::_GetElementText(v9, a2, (unsigned __int16 **)&pv) >= 0
          && VarBoolFromStr((LPCOLESTR)pv, 0x7Fu, 0, &pboolOut) >= 0
          && pboolOut )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 136LL))(
                 *((_QWORD *)this + 3),
                 1LL,
                 1LL);
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
      }
    }
    else
    {
      pv = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, (unsigned __int16 **)&pv) >= 0 )
      {
        v6 = _o__wtoi(pv);
        v7 = *((_QWORD *)this + 4);
        v12 = 0LL;
        v13 = 0LL;
        LOWORD(v12) = 19;
        DWORD2(v12) = v6;
        v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int128 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               L"MaximumResultCount",
               &v12);
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
  }
  return (unsigned int)v4;
}
