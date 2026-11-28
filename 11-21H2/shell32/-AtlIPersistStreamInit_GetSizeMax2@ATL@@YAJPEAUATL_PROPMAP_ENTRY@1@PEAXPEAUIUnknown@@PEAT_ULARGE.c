/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x18054C004
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x18054C004 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18054E690 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x18054C004 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x18054E5EC (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18054E6D8 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  _QWORD *v8; // r12
  int SizeMax2; // ebx
  __int64 v10; // r15
  __int64 v11; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rdi
  _QWORD *v13; // rdx
  __int64 v14; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  __int64 v16; // rdx
  VARTYPE v17; // ax
  union _ULARGE_INTEGER v18; // rax
  union _ULARGE_INTEGER v21; // [rsp+38h] [rbp-39h] BYREF
  union _ULARGE_INTEGER v22; // [rsp+40h] [rbp-31h] BYREF
  VARIANTARG pvarSrc; // [rsp+48h] [rbp-29h] BYREF
  struct IDispatch *v24; // [rsp+60h] [rbp-11h] BYREF
  union _ULARGE_INTEGER v25; // [rsp+68h] [rbp-9h] BYREF

  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147500035LL;
  a4->QuadPart = 4LL * a5;
  v24 = 0LL;
  v8 = 0LL;
  SizeMax2 = 0;
  if ( !*((_QWORD *)a1 + 2) )
    goto LABEL_40;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a1;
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
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))v12 + 2))(
                                             v11,
                                             v13,
                                             0LL);
    if ( !v15 )
    {
      SizeMax2 = -2147467259;
      goto LABEL_40;
    }
    SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v15, &a2[*((_QWORD *)v12 + 4)], a3, &v25, 0);
    if ( SizeMax2 < 0 )
      goto LABEL_40;
    a4->QuadPart += v25.QuadPart;
LABEL_35:
    ++v10;
    v11 = 48 * v10;
    v12 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a1 + 48 * v10);
    if ( !*((_QWORD *)v12 + 2) )
      goto LABEL_40;
  }
  if ( !*(_QWORD *)v12 )
    goto LABEL_35;
  memset(&pvarSrc, 0, sizeof(pvarSrc));
  pvarSrc.vt = 0;
  if ( *((_DWORD *)v12 + 10) )
  {
    v16 = *(_QWORD *)((char *)a1 + v11 + 32);
    v17 = *((_WORD *)v12 + 22);
    pvarSrc.vt = v17;
    if ( v17 >= 2u && (v17 <= 3u || v17 > 4u && (v17 <= 7u || v17 == 11 || v17 > 0xFu && (v17 <= 0x17u || v17 == 72))) )
    {
      v18.QuadPart = *((unsigned int *)v12 + 10);
      goto LABEL_33;
    }
    pvarSrc.llVal = *(_QWORD *)&a2[v16];
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v21);
    if ( SizeMax2 < 0 )
      goto LABEL_39;
    a4->QuadPart += v21.QuadPart;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
LABEL_34:
    ATL::CComVariant::Clear(&pvarSrc);
    goto LABEL_35;
  }
  if ( v13 != v8 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
           a3,
           *((_QWORD *)v12 + 3),
           &v24) < 0 )
      goto LABEL_38;
    v8 = (_QWORD *)*((_QWORD *)v12 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v24, *((_DWORD *)v12 + 2), &pvarSrc) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v22);
    if ( SizeMax2 < 0 )
      goto LABEL_39;
    v18 = v22;
LABEL_33:
    a4->QuadPart += v18.QuadPart;
    goto LABEL_34;
  }
LABEL_38:
  SizeMax2 = -2147467259;
LABEL_39:
  ATL::CComVariant::Clear(&pvarSrc);
LABEL_40:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
  return (unsigned int)SizeMax2;
}
