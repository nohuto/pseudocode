/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C294
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C294 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x18054FB50 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C294 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1805503AC (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x180550DEC (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  char *v5; // rsi
  int inited; // ebx
  __int64 result; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  SAFEARRAY **v16; // rsi
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned int v20; // eax
  VARIANTARG Src; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  struct IDispatch *v25; // [rsp+60h] [rbp-18h] BYREF

  v5 = a3;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147942487LL;
  inited = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _QWORD))a1->lpVtbl->Read)(
               a1,
               &v24,
               4LL,
               0LL);
    inited = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v24 > 0x301 )
      return 2147500037LL;
  }
  v25 = 0LL;
  v24 = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
    goto LABEL_61;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a2;
  while ( 1 )
  {
    v13 = (_QWORD *)*((_QWORD *)v12 + 3);
    if ( !v13 )
      break;
    v14 = *v13 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v13 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v14 = v13[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v14 )
      break;
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, _QWORD))v12 + 2))(v13, 0LL);
    if ( !v15 )
    {
      inited = -2147467259;
      goto LABEL_61;
    }
    inited = ATL::AtlIPersistStreamInit_Load2(a1, v15, &v5[*((_QWORD *)v12 + 4)], a4, 0);
    if ( inited < 0 )
      goto LABEL_61;
LABEL_56:
    ++v10;
    v11 = 48 * v10;
    v12 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a2 + 48 * v10);
    if ( !*((_QWORD *)v12 + 2) )
      goto LABEL_61;
  }
  if ( !*(_QWORD *)v12 )
    goto LABEL_56;
  memset(&Src, 0, sizeof(Src));
  Src.vt = 0;
  v16 = (SAFEARRAY **)&v5[*((_QWORD *)v12 + 4)];
  v17 = *((unsigned int *)v12 + 10);
  if ( !(_DWORD)v17 )
    goto LABEL_29;
  v18 = *((_WORD *)v12 + 22);
  if ( v18 > 0xDu )
  {
    if ( v18 < 0x10u )
      goto LABEL_29;
    if ( v18 <= 0x17u || v18 == 72 )
      goto LABEL_47;
    if ( v18 != 4095 )
    {
      if ( v18 != 8209 || !*v16 )
        goto LABEL_29;
      SafeArrayDestroy(*v16);
LABEL_37:
      *v16 = 0LL;
      goto LABEL_29;
    }
LABEL_45:
    if ( !*v16 )
      goto LABEL_29;
    SysFreeString(&(*v16)->cDims);
    goto LABEL_37;
  }
  if ( v18 == 13 )
    goto LABEL_35;
  if ( v18 < 2u )
    goto LABEL_29;
  if ( v18 <= 3u )
    goto LABEL_47;
  if ( v18 <= 4u )
    goto LABEL_29;
  if ( v18 <= 7u )
    goto LABEL_47;
  if ( v18 == 8 )
    goto LABEL_45;
  if ( v18 != 9 )
  {
    if ( v18 != 11 )
      goto LABEL_29;
LABEL_47:
    inited = ((__int64 (__fastcall *)(struct IStream *, SAFEARRAY **, __int64, _QWORD))a1->lpVtbl->Read)(
               a1,
               v16,
               v17,
               0LL);
    if ( inited < 0 )
      goto LABEL_60;
LABEL_55:
    ATL::CComVariant::Clear(&Src);
    v5 = a3;
    goto LABEL_56;
  }
LABEL_35:
  if ( *v16 )
  {
    (*(void (__fastcall **)(SAFEARRAY *, _QWORD))(*(_QWORD *)&(*v16)->cDims + 16LL))(*v16, 0LL);
    goto LABEL_37;
  }
LABEL_29:
  inited = ATL::CComVariant::ReadFromStream(&Src, a1, *((_WORD *)v12 + 22));
  if ( inited < 0 )
    goto LABEL_60;
  if ( *((_WORD *)v12 + 22) == 13 && ((Src.vt - 9) & 0xFFFB) == 0 )
  {
    if ( Src.llVal )
    {
      v19 = *((_QWORD *)v12 + 3);
      if ( v19 )
      {
        (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))Src.llVal)(Src.llVal, v19, v16);
        goto LABEL_55;
      }
    }
  }
  v20 = *((_DWORD *)v12 + 10);
  if ( v20 )
  {
    memcpy_0(v16, &Src.decVal.8, v20);
    Src.vt = 0;
    Src.bVal = 0;
    goto LABEL_55;
  }
  if ( *(_QWORD *)((char *)a2 + v11 + 24) != v24 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v25);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
           a4,
           *((_QWORD *)v12 + 3),
           &v25) < 0 )
      goto LABEL_59;
    v24 = *((_QWORD *)v12 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::PutProperty(v25, *((_DWORD *)v12 + 2), &Src) >= 0 )
    goto LABEL_55;
LABEL_59:
  inited = -2147467259;
LABEL_60:
  ATL::CComVariant::Clear(&Src);
LABEL_61:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
  return (unsigned int)inited;
}
