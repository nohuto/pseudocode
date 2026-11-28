/*
 * XREFs of ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180626E70
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180626C7C (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18013A958 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x1806254F8 (--1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180625E98 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180625FF4 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1806269A0 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180627F48 (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(
        HDPA *this,
        struct IXmlReader *a2)
{
  const WCHAR *v4; // rax
  struct IUnknown **v5; // rsi
  STR_RESULTS_PROCESSING_CONFIG *v6; // rbx
  int XP_Map_PropertyDefaultValues; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  const struct _GUID *v11; // rcx
  __int64 v12; // rdx
  const struct _GUID *v13; // rcx
  __int64 v14; // rdx
  COpenSearchLocationCreator *v15; // rcx
  OLECHAR *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-60h]
  struct XMLPROP_ITEM *v19; // [rsp+30h] [rbp-50h] BYREF
  struct XMLPROP_ITEM *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+50h] [rbp-30h] BYREF
  LPCOLESTR strIn; // [rsp+58h] [rbp-28h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+60h] [rbp-20h] BYREF
  int v26; // [rsp+64h] [rbp-1Ch] BYREF
  struct IUnknown **v27; // [rsp+68h] [rbp-18h]

  v4 = (const WCHAR *)operator new(0x20uLL);
  v5 = (struct IUnknown **)v4;
  v22 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (STR_RESULTS_PROCESSING_CONFIG *)v5;
  v27 = v5;
  if ( v5 )
  {
    XP_Map_PropertyDefaultValues = 1;
    if ( ((int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"format",
           0LL) >= 0 )
    {
      XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                                       a2,
                                       &pszStr1,
                                       0LL);
      if ( XP_Map_PropertyDefaultValues >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( pszStr1[v10] );
        XP_Map_PropertyDefaultValues = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszStr1, v10, v18, (char **)v5);
      }
      if ( !XP_Map_PropertyDefaultValues )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(
                                             a2,
                                             &v26);
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_40;
            if ( v26 != 1 )
              break;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetNamespaceUri)(
                                             a2,
                                             &psz1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_36;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &pszStr1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
            {
              if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
              {
                if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
                {
                  strIn = 0LL;
                  if ( (int)COpenSearchLocationCreator::_GetElementText(v15, a2, (unsigned __int16 **)&strIn) >= 0
                    && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  {
                    *((_DWORD *)v5 + 6) = pboolOut[0];
                  }
                  v16 = (OLECHAR *)strIn;
                  strIn = 0LL;
                  CoTaskMemFree(v16);
                }
                goto LABEL_36;
              }
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyDefaultValues(&v20);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v13, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v14, v20, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                    ATL::AtlComPtrAssign(v5 + 2, (struct IUnknown *)strIn);
                }
                goto LABEL_27;
              }
            }
            else
            {
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyMapList(&v19);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v11, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v12, v19, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                    ATL::AtlComPtrAssign(v5 + 1, (struct IUnknown *)strIn);
                }
LABEL_27:
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&strIn);
              }
            }
LABEL_36:
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_37;
          }
          if ( v26 == 15 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &v22,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues >= 0 && !StrCmpCW(v22, L"ResultsProcessing") )
            {
LABEL_37:
              if ( !XP_Map_PropertyDefaultValues )
              {
                v6 = 0LL;
                DPA_InsertPtr(this[6], 0x7FFFFFFF, v5);
              }
              break;
            }
            goto LABEL_36;
          }
        }
      }
    }
  }
  else
  {
    XP_Map_PropertyDefaultValues = -2147024882;
  }
LABEL_40:
  if ( v6 )
  {
    STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(v6);
    operator delete(v6);
  }
  return (unsigned int)XP_Map_PropertyDefaultValues;
}
