/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CComVariant@ATL@@QEAA@XZ
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  __int64 v8; // r10
  __int64 v9; // r13
  int SizeMax2; // ebx
  __int64 v11; // r15
  __int64 v12; // r8
  struct ATL::ATL_PROPMAP_ENTRY *v13; // rdi
  __int64 v14; // r9
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  __int64 v16; // rdx
  union _ULARGE_INTEGER v17; // rax
  union _ULARGE_INTEGER v20; // [rsp+38h] [rbp-39h] BYREF
  union _ULARGE_INTEGER v21; // [rsp+40h] [rbp-31h] BYREF
  VARIANTARG pvarSrc; // [rsp+48h] [rbp-29h] BYREF
  struct IDispatch *v23; // [rsp+60h] [rbp-11h] BYREF
  union _ULARGE_INTEGER v24; // [rsp+68h] [rbp-9h] BYREF

  v8 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    return 2147500035LL;
  }
  a4->QuadPart = 4LL * a5;
  v23 = 0LL;
  v9 = 0LL;
  SizeMax2 = 0;
  if ( !*((_QWORD *)a1 + 2) )
  {
    goto LABEL_47;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = a1;
  while ( 1 )
  {
    v14 = *((_QWORD *)v13 + 3);
    if ( !v14 || !IsEqualGUID(*((_QWORD **)v13 + 3), &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
    {
      break;
    }
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (**)(void))v13 + 2))();
    if ( !v15 )
    {
      SizeMax2 = -2147467259;
      goto LABEL_47;
    }
    SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v15, &a2[*((_QWORD *)v13 + 4)], a3, &v24, 0);
    v8 = 0LL;
    if ( SizeMax2 < 0 )
    {
      goto LABEL_47;
    }
    a4->QuadPart += v24.QuadPart;
LABEL_42:
    ++v11;
    v12 = 48 * v11;
    v13 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a1 + 48 * v11);
    if ( *((_QWORD *)v13 + 2) == v8 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)v13 == v8 )
  {
    goto LABEL_42;
  }
  memset(&pvarSrc, 0, sizeof(pvarSrc));
  pvarSrc.vt = v8;
  if ( *((_DWORD *)v13 + 10) != (_DWORD)v8 )
  {
    v16 = *(_QWORD *)((char *)a1 + v12 + 32);
    pvarSrc.vt = *((_WORD *)v13 + 22);
    if ( pvarSrc.vt > 0x48u )
    {
      goto LABEL_24;
    }
    if ( pvarSrc.vt == 72 )
    {
      goto LABEL_33;
    }
    if ( pvarSrc.vt > 0xDu )
    {
      if ( pvarSrc.vt == 16
        || pvarSrc.vt == 17
        || pvarSrc.vt == 18
        || pvarSrc.vt == 19
        || pvarSrc.vt == 20
        || pvarSrc.vt == 21
        || (unsigned int)pvarSrc.vt - 22 <= 1 )
      {
        goto LABEL_33;
      }
LABEL_24:
      pvarSrc.llVal = *(_QWORD *)&a2[v16];
      SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v20);
      if ( SizeMax2 < 0 )
      {
        ATL::CComVariant::~CComVariant(&pvarSrc);
        goto LABEL_47;
      }
      a4->QuadPart += v20.QuadPart;
      memset(&pvarSrc, 0, sizeof(pvarSrc));
    }
    else
    {
      if ( pvarSrc.vt == 13
        || pvarSrc.vt != 2
        && pvarSrc.vt != 3
        && pvarSrc.vt != 5
        && pvarSrc.vt != 6
        && pvarSrc.vt != 7
        && pvarSrc.vt != 11 )
      {
        goto LABEL_24;
      }
LABEL_33:
      v17.QuadPart = *((unsigned int *)v13 + 10);
LABEL_40:
      a4->QuadPart += v17.QuadPart;
    }
    ATL::CComVariant::Clear(&pvarSrc);
    v8 = 0LL;
    goto LABEL_42;
  }
  if ( v14 != v9 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v23);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
           a3,
           *((_QWORD *)v13 + 3),
           &v23) < 0 )
    {
      goto LABEL_48;
    }
    v9 = *((_QWORD *)v13 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v23, *((unsigned int *)v13 + 2), &pvarSrc) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarSrc, &v21);
    if ( SizeMax2 < 0 )
    {
      goto LABEL_46;
    }
    v17 = v21;
    goto LABEL_40;
  }
LABEL_48:
  SizeMax2 = -2147467259;
LABEL_46:
  ATL::CComVariant::Clear(&pvarSrc);
LABEL_47:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
  return (unsigned int)SizeMax2;
}
