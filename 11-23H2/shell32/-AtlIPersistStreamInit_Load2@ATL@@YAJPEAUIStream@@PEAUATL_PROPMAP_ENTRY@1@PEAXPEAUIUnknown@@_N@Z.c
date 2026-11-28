/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECADC
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECADC (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1805F03E0 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019FB74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1CComVariant@ATL@@QEAA@XZ @ 0x180298180 (--1CComVariant@ATL@@QEAA@XZ.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1802987E4 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECADC (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1805F0C2C (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1805F166C (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  struct IUnknown *v5; // rsi
  __int64 v8; // r9
  int inited; // ebx
  __int64 result; // rax
  __int64 v11; // r13
  __int64 v12; // r14
  struct ATL::ATL_PROPMAP_ENTRY *v13; // rdi
  const GUID *v14; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  SAFEARRAY **v16; // rsi
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // eax
  char *v35; // [rsp+38h] [rbp-40h]
  VARIANTARG Src; // [rsp+40h] [rbp-38h] BYREF
  struct IDispatch *v37; // [rsp+58h] [rbp-20h] BYREF
  __int64 v38; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  v35 = a3;
  v8 = 0LL;
  if ( !a1 || !a2 || !a3 || !v5 )
    return 2147942487LL;
  inited = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64))a1->lpVtbl->Read)(a1, &v38, 4LL);
    inited = result;
    v8 = 0LL;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v38 > 0x301 )
      return 2147500037LL;
    a3 = v35;
  }
  v37 = 0LL;
  v38 = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
    goto LABEL_71;
  v11 = 0LL;
  v12 = 0LL;
  v13 = a2;
  while ( 1 )
  {
    v14 = (const GUID *)*((_QWORD *)v13 + 3);
    if ( !v14 || !IsEqualGUID(v14, &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
      break;
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (**)(void))v13 + 2))();
    if ( !v15 )
    {
      inited = -2147467259;
      goto LABEL_71;
    }
    inited = ATL::AtlIPersistStreamInit_Load2(a1, v15, &v35[*((_QWORD *)v13 + 4)], v5, 0);
    v8 = 0LL;
    if ( inited < 0 )
      goto LABEL_71;
LABEL_65:
    ++v11;
    v12 = 48 * v11;
    v13 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a2 + 48 * v11);
    if ( *((_QWORD *)v13 + 2) == v8 )
      goto LABEL_71;
    a3 = v35;
  }
  if ( *(_QWORD *)v13 == v8 )
    goto LABEL_65;
  memset(&Src, 0, sizeof(Src));
  Src.vt = v8;
  v16 = (SAFEARRAY **)&a3[*((_QWORD *)v13 + 4)];
  v17 = *((unsigned int *)v13 + 10);
  if ( (_DWORD)v17 )
  {
    v18 = *((unsigned __int16 *)v13 + 22);
    if ( v18 > 0x48 )
    {
      if ( v18 == 4095 )
        goto LABEL_47;
      if ( v18 == 8209 && *v16 )
      {
        SafeArrayDestroy(*v16);
LABEL_49:
        *v16 = 0LL;
      }
    }
    else
    {
      if ( v18 == 72 )
        goto LABEL_41;
      if ( v18 <= 0xD )
      {
        if ( v18 == 13 )
        {
LABEL_32:
          if ( !*v16 )
            goto LABEL_50;
          (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&(*v16)->cDims + 16LL))(*v16);
          goto LABEL_49;
        }
        v19 = v18 - 2;
        if ( !v19 )
          goto LABEL_41;
        v20 = v19 - 1;
        if ( !v20 )
          goto LABEL_41;
        v21 = v20 - 2;
        if ( !v21 )
          goto LABEL_41;
        v22 = v21 - 1;
        if ( !v22 )
          goto LABEL_41;
        v23 = v22 - 1;
        if ( !v23 )
          goto LABEL_41;
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 != 2 )
              goto LABEL_50;
LABEL_41:
            inited = ((__int64 (__fastcall *)(struct IStream *, SAFEARRAY **, __int64, _QWORD))a1->lpVtbl->Read)(
                       a1,
                       v16,
                       v17,
                       0LL);
            if ( inited < 0 )
            {
              ATL::CComVariant::~CComVariant((ATL::CComVariant *)&Src);
              goto LABEL_71;
            }
            goto LABEL_42;
          }
          goto LABEL_32;
        }
LABEL_47:
        if ( !*v16 )
          goto LABEL_50;
        SysFreeString(&(*v16)->cDims);
        goto LABEL_49;
      }
      v26 = v18 - 16;
      if ( !v26 )
        goto LABEL_41;
      v27 = v26 - 1;
      if ( !v27 )
        goto LABEL_41;
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_41;
      v29 = v28 - 1;
      if ( !v29 )
        goto LABEL_41;
      v30 = v29 - 1;
      if ( !v30 )
        goto LABEL_41;
      v31 = v30 - 1;
      if ( !v31 || v31 - 1 <= 1 )
        goto LABEL_41;
    }
  }
LABEL_50:
  inited = ATL::CComVariant::ReadFromStream(&Src, a1, *((_WORD *)v13 + 22));
  if ( inited < 0 )
    goto LABEL_70;
  if ( *((_WORD *)v13 + 22) == 13 && ((Src.vt - 9) & 0xFFFB) == 0 )
  {
    if ( Src.llVal )
    {
      v32 = *((_QWORD *)v13 + 3);
      if ( v32 )
      {
        (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))Src.llVal)(Src.llVal, v32, v16);
LABEL_42:
        ATL::CComVariant::Clear(&Src);
        v5 = a4;
LABEL_64:
        v8 = 0LL;
        goto LABEL_65;
      }
    }
  }
  v33 = *((_DWORD *)v13 + 10);
  if ( v33 )
  {
    memcpy_0(v16, &Src.decVal.8, v33);
    Src.vt = 0;
    Src.bVal = 0;
    goto LABEL_42;
  }
  if ( *(_QWORD *)((char *)a2 + v12 + 24) == v38 )
  {
    v5 = a4;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v37);
    v5 = a4;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
           a4,
           *((_QWORD *)v13 + 3),
           &v37) < 0 )
      goto LABEL_69;
    v38 = *((_QWORD *)v13 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::PutProperty(v37, *((_DWORD *)v13 + 2), &Src) >= 0 )
  {
    ATL::CComVariant::Clear(&Src);
    goto LABEL_64;
  }
LABEL_69:
  inited = -2147467259;
LABEL_70:
  ATL::CComVariant::Clear(&Src);
LABEL_71:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v37);
  return (unsigned int)inited;
}
