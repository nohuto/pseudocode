/*
 * XREFs of ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18054E6D8
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x18054C004 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComVariant::GetSizeMax(VARIANTARG *pvarSrc, union _ULARGE_INTEGER *a2)
{
  __int64 v4; // rdi
  HRESULT v5; // esi
  OLECHAR *bstrVal; // rcx
  ULONGLONG v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, __int64 *); // r9
  int v10; // edi
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h] BYREF

  a2->QuadPart = 2LL;
  v4 = 4LL;
  if ( pvarSrc->vt <= 0x48u )
  {
    if ( pvarSrc->vt == 72 )
    {
      v7 = 18LL;
      goto LABEL_37;
    }
    if ( pvarSrc->vt > 0xDu )
    {
      if ( pvarSrc->vt < 0x10u )
        goto LABEL_12;
      if ( pvarSrc->vt <= 0x11u )
      {
        a2->QuadPart = 3LL;
        return 0LL;
      }
      if ( pvarSrc->vt == 18 )
        goto LABEL_34;
      if ( pvarSrc->vt == 19 )
        goto LABEL_32;
      if ( pvarSrc->vt > 0x13u )
      {
        if ( pvarSrc->vt <= 0x15u )
        {
          a2->QuadPart = 10LL;
          goto LABEL_12;
        }
        if ( pvarSrc->vt <= 0x17u )
          goto LABEL_32;
      }
    }
    else
    {
      if ( pvarSrc->vt == 13 )
        goto LABEL_17;
      if ( pvarSrc->vt == 2 )
      {
LABEL_34:
        a2->QuadPart = 4LL;
        return 0LL;
      }
      if ( pvarSrc->vt > 2u )
      {
        if ( pvarSrc->vt <= 4u )
          goto LABEL_32;
        if ( pvarSrc->vt > 7u )
        {
          if ( pvarSrc->vt != 9 )
          {
            if ( pvarSrc->vt != 10 )
            {
              if ( pvarSrc->vt != 11 )
                goto LABEL_12;
              goto LABEL_34;
            }
LABEL_32:
            a2->QuadPart = 6LL;
            return 0LL;
          }
LABEL_17:
          v8 = 0LL;
          v13 = 0LL;
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))pvarSrc->llVal;
          if ( llVal )
          {
            v10 = (**llVal)(llVal, &IID_IPersistStream, &v13);
            if ( v10 < 0 )
            {
LABEL_24:
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
              return (unsigned int)v10;
            }
            v8 = v13;
          }
          a2->QuadPart += 16LL;
          if ( v8 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v14);
            if ( v10 >= 0 )
              a2->QuadPart += v14;
          }
          else
          {
            v10 = 0;
          }
          goto LABEL_24;
        }
        v7 = 10LL;
LABEL_37:
        a2->QuadPart = v7;
        return 0LL;
      }
    }
  }
LABEL_12:
  memset(&pvargDest, 0, sizeof(pvargDest));
  if ( pvarSrc->vt == 8 || pvarSrc->vt == 4095 )
  {
    bstrVal = pvarSrc->bstrVal;
    goto LABEL_40;
  }
  v5 = VariantChangeType(&pvargDest, pvarSrc, 1u, 8u);
  if ( v5 >= 0 )
  {
    bstrVal = pvargDest.bstrVal;
LABEL_40:
    if ( bstrVal )
      v4 = SysStringByteLen(bstrVal) + 6LL;
    a2->QuadPart += v4;
    v5 = 0;
  }
  ATL::CComVariant::Clear(&pvargDest);
  SysFreeString(0LL);
  return (unsigned int)v5;
}
