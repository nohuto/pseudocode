/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805EF968
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1805ED20C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180298834 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  unsigned int vt; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  HRESULT v13; // edi
  OLECHAR *bstrVal; // rcx
  __int64 v15; // rcx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // r9
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v25; // rax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-20h] BYREF
  __int64 v28; // [rsp+40h] [rbp-18h] BYREF

  a2->QuadPart = 2LL;
  vt = pvarSrc->vt;
  if ( vt > 0x48 )
    goto LABEL_14;
  if ( vt == 72 )
  {
    a2->QuadPart = 18LL;
    return 0LL;
  }
  if ( vt > 0xD )
  {
    v18 = vt - 16;
    if ( !v18 || (v19 = v18 - 1) == 0 )
    {
      a2->QuadPart = 3LL;
      return 0LL;
    }
    v20 = v19 - 1;
    if ( !v20 )
      goto LABEL_37;
    v21 = v20 - 1;
    if ( !v21 )
      goto LABEL_35;
    v22 = v21 - 1;
    if ( !v22 || (v23 = v22 - 1) == 0 )
    {
      a2->QuadPart = 10LL;
      goto LABEL_14;
    }
    if ( v23 - 1 <= 1 )
    {
LABEL_35:
      a2->QuadPart = 6LL;
      return 0LL;
    }
LABEL_14:
    memset(&pvargDest, 0, sizeof(pvargDest));
    if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
    {
      bstrVal = pvarSrc->bstrVal;
    }
    else
    {
      v13 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
      if ( v13 < 0 )
      {
LABEL_46:
        ATL::CComVariant::Clear(&pvargDest);
        SysFreeString(0LL);
        return (unsigned int)v13;
      }
      bstrVal = pvargDest.bstrVal;
    }
    if ( bstrVal )
      v25 = SysStringByteLen(bstrVal) + 6LL;
    else
      v25 = 4LL;
    a2->QuadPart += v25;
    v13 = 0;
    goto LABEL_46;
  }
  if ( vt != 13 )
  {
    v5 = vt - 2;
    if ( !v5 )
    {
LABEL_37:
      a2->QuadPart = 4LL;
      return 0LL;
    }
    v6 = v5 - 1;
    if ( !v6 )
      goto LABEL_35;
    v7 = v6 - 1;
    if ( !v7 )
      goto LABEL_35;
    v8 = v7 - 1;
    if ( !v8 || (v9 = v8 - 1) == 0 || (v10 = v9 - 1) == 0 )
    {
      a2->QuadPart = 10LL;
      return 0LL;
    }
    v11 = v10 - 2;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_14;
        goto LABEL_37;
      }
      goto LABEL_35;
    }
  }
  v15 = 0LL;
  v27 = 0LL;
  llVal = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))pvarSrc->llVal;
  if ( !llVal )
    goto LABEL_22;
  v13 = (**llVal)(llVal, &IID_IPersistStream, &v27);
  if ( v13 >= 0 )
  {
    v15 = v27;
LABEL_22:
    a2->QuadPart += 16LL;
    if ( v15 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v28);
      if ( v17 >= 0 )
        a2->QuadPart += v28;
      v13 = v17;
    }
    else
    {
      v13 = 0;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
  return (unsigned int)v13;
}
