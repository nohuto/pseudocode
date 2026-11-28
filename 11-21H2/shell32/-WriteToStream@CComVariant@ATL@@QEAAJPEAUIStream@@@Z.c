/*
 * XREFs of ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x180551D0C
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C680 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x180551F80 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x180551C38 (-WriteToStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComVariant::WriteToStream(VARIANTARG *pvarSrc, struct IStream *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // edi
  IPersistStream *v7; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPPERSISTSTREAM *); // rcx
  HRESULT v9; // eax
  VARIANTARG pvargDest; // [rsp+30h] [rbp-30h] BYREF
  LPPERSISTSTREAM pPStm; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  result = ((__int64 (__fastcall *)(struct IStream *, VARIANTARG *, __int64))a2->lpVtbl->Write)(a2, pvarSrc, 2LL);
  if ( (int)result >= 0 )
  {
    v5 = 4LL;
    if ( pvarSrc->vt > 0xDu )
    {
      if ( pvarSrc->vt < 0x10u )
        goto LABEL_13;
      if ( pvarSrc->vt <= 0x11u )
      {
        v5 = 1LL;
        return ((__int64 (__fastcall *)(struct IStream *, ULONG *, __int64, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
      switch ( pvarSrc->vt )
      {
        case 0x12u:
          goto LABEL_33;
        case 0x13u:
          return ((__int64 (__fastcall *)(struct IStream *, ULONG *, __int64, _QWORD))a2->lpVtbl->Write)(
                   a2,
                   &pvarSrc->decVal.Lo32,
                   v5,
                   0LL);
        case 0x14u:
          goto LABEL_17;
      }
      if ( pvarSrc->vt > 0x15u && pvarSrc->vt <= 0x17u )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
    }
    else
    {
      if ( pvarSrc->vt == 13 )
      {
LABEL_18:
        pPStm = 0LL;
        llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPPERSISTSTREAM *))pvarSrc->llVal;
        if ( !llVal )
          goto LABEL_22;
        v6 = (**llVal)(llVal, &IID_IPersistStream, &pPStm);
        if ( v6 < 0 )
        {
LABEL_24:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pPStm);
          return (unsigned int)v6;
        }
        if ( pPStm )
          v9 = OleSaveToStream(pPStm, a2);
        else
LABEL_22:
          v9 = WriteClassStm(a2, &GUID_NULL);
        v6 = v9;
        goto LABEL_24;
      }
      if ( pvarSrc->vt == 2 )
      {
LABEL_33:
        v5 = 2LL;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
      if ( pvarSrc->vt > 2u )
      {
        if ( pvarSrc->vt <= 4u )
          return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                   a2,
                   &pvarSrc->decVal.Lo32,
                   v5,
                   0LL);
        if ( pvarSrc->vt > 7u )
        {
          if ( pvarSrc->vt != 9 )
          {
            if ( pvarSrc->vt != 10 )
            {
              if ( pvarSrc->vt != 11 )
                goto LABEL_13;
              goto LABEL_33;
            }
            return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                     a2,
                     &pvarSrc->decVal.Lo32,
                     v5,
                     0LL);
          }
          goto LABEL_18;
        }
LABEL_17:
        v5 = 8LL;
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl->Write)(
                 a2,
                 &pvarSrc->decVal.Lo32,
                 v5,
                 0LL);
      }
    }
LABEL_13:
    memset(&pvargDest, 0, sizeof(pvargDest));
    pvargDest.vt = 0;
    if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
    {
      v7 = (IPersistStream *)pvarSrc->llVal;
    }
    else
    {
      v6 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
      if ( v6 < 0 )
      {
LABEL_38:
        ATL::CComVariant::Clear(&pvargDest);
        SysFreeString(0LL);
        return (unsigned int)v6;
      }
      v7 = (IPersistStream *)pvargDest.llVal;
    }
    pPStm = v7;
    v6 = ATL::CComBSTR::WriteToStream((BSTR *)&pPStm, a2);
    goto LABEL_38;
  }
  return result;
}
