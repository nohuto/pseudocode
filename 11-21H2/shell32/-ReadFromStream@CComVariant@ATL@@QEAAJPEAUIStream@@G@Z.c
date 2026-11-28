/*
 * XREFs of ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x180550DEC
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C294 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z @ 0x180550C10 (-ReadFromStream@CComBSTR@ATL@@QEAAJPEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall ATL::CComVariant::ReadFromStream(VARIANTARG *pvarSrc, struct IStream *a2, __int16 a3)
{
  OLECHAR *v6; // rbx
  HRESULT result; // eax
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  int v12; // esi
  GUID *v13; // rdx
  BSTR bstrString; // [rsp+30h] [rbp-38h] BYREF
  VARTYPE v15; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0LL;
  if ( !a2 )
    return -2147024809;
  result = VariantClear(pvarSrc);
  if ( result >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IStream *, VARTYPE *, __int64))a2->lpVtbl->Read)(a2, &v15, 2LL);
    v9 = v8;
    if ( v8 == 1 )
      return -2147467259;
    if ( v8 < 0 )
      return v9;
    v10 = v15;
    if ( a3 && v15 != a3 )
      return -2147467259;
    pvarSrc->vt = v15;
    if ( v10 > 0x48 )
      goto LABEL_22;
    if ( v10 == 72 )
    {
      v11 = 16;
    }
    else
    {
      v11 = 4;
      if ( v10 <= 0xD )
      {
        if ( v10 == 13 )
        {
LABEL_25:
          pvarSrc->llVal = 0LL;
          v13 = &IID_IUnknown;
          if ( (_WORD)v10 != 13 )
            v13 = &IID_IDispatch;
          OleLoadFromStream(a2, v13, &pvarSrc->byref);
          return 0;
        }
        if ( v10 != 2 )
        {
          if ( v10 <= 2 )
          {
LABEL_22:
            bstrString = 0LL;
            v12 = ATL::CComBSTR::ReadFromStream(&bstrString, a2);
            if ( v12 >= 0 )
            {
              pvarSrc->vt = 8;
              pvarSrc->llVal = (LONGLONG)bstrString;
              if ( v15 == 8 || v15 == 4095 )
                pvarSrc->vt = v15;
              else
                v12 = VariantChangeType(pvarSrc, pvarSrc, 0, v15);
            }
            else
            {
              ((void (__fastcall *)(struct IStream *, __int64, __int64))a2->lpVtbl->Seek)(a2, -2LL, 1LL);
              pvarSrc->vt = 0;
              v6 = bstrString;
            }
            SysFreeString(v6);
            return v12;
          }
          if ( v10 <= 4 )
            goto LABEL_38;
          if ( v10 > 7 )
          {
            if ( v10 != 9 )
            {
              if ( v10 == 10 )
                goto LABEL_38;
              if ( v10 != 11 )
                goto LABEL_22;
              goto LABEL_35;
            }
            goto LABEL_25;
          }
LABEL_24:
          v11 = 8;
          goto LABEL_38;
        }
        goto LABEL_35;
      }
      if ( v10 < 0x10 )
        goto LABEL_22;
      if ( v10 > 0x11 )
      {
        if ( v10 != 18 )
        {
          if ( v10 == 19 )
            goto LABEL_38;
          if ( v10 > 0x15 )
          {
            if ( v10 > 0x17 )
              goto LABEL_22;
            goto LABEL_38;
          }
          goto LABEL_24;
        }
LABEL_35:
        v11 = 2;
        goto LABEL_38;
      }
      v11 = 1;
    }
LABEL_38:
    result = ((__int64 (__fastcall *)(struct IStream *, ULONG *, _QWORD, _QWORD))a2->lpVtbl->Read)(
               a2,
               &pvarSrc->decVal.Lo32,
               v11,
               0LL);
    if ( result == 1 )
      return -2147467259;
  }
  return result;
}
