/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECEDC
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECEDC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1805F1AF0 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019FB74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1CComVariant@ATL@@QEAA@XZ @ 0x180298180 (--1CComVariant@ATL@@QEAA@XZ.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1802987E4 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECEDC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1805EEE7C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1805F25AC (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1805F2830 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  __int64 v9; // r10
  __int64 result; // rax
  __int64 v11; // r12
  int inited; // ebx
  __int64 v13; // r15
  __int64 v14; // r8
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rdi
  __int64 v16; // r9
  struct ATL::ATL_PROPMAP_ENTRY *v17; // rax
  LONGLONG *v18; // rdx
  VARIANTARG pvarSrc; // [rsp+40h] [rbp-38h] BYREF
  struct IDispatch *v21; // [rsp+58h] [rbp-20h] BYREF
  int v22; // [rsp+60h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( !a6
    || (v22 = 769,
        result = ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, &v22, 4LL),
        v9 = 0LL,
        (int)result >= 0) )
  {
    v21 = 0LL;
    v11 = 0LL;
    inited = 0;
    if ( !*((_QWORD *)a3 + 2) )
      goto LABEL_48;
    v13 = 0LL;
    v14 = 0LL;
    v15 = a3;
    while ( 1 )
    {
      v16 = *((_QWORD *)v15 + 3);
      if ( v16 && IsEqualGUID(*((const GUID **)v15 + 3), &GUID_2a6e293d_2595_11d3_b64c_00c04f79498e) )
      {
        v17 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (**)(void))v15 + 2))();
        if ( !v17 )
        {
          inited = -2147467259;
          goto LABEL_48;
        }
        inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v17, &a4[*((_QWORD *)v15 + 4)], a5, 0);
        v9 = 0LL;
        if ( inited < 0 )
          goto LABEL_48;
      }
      else if ( *(_QWORD *)v15 != v9 )
      {
        memset(&pvarSrc, 0, sizeof(pvarSrc));
        pvarSrc.vt = v9;
        if ( *((_DWORD *)v15 + 10) == (_DWORD)v9 )
        {
          if ( v16 != v11 )
          {
            ATL::CComPtr<ITipAutoCompleteClient>::Release(&v21);
            if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
                   a5,
                   *((_QWORD *)v15 + 3),
                   &v21) < 0 )
              goto LABEL_49;
            v11 = *((_QWORD *)v15 + 3);
          }
          if ( (int)ATL::CComDispatchDriver::GetProperty(v21, *((_DWORD *)v15 + 2), &pvarSrc) < 0 )
          {
LABEL_49:
            inited = -2147467259;
LABEL_47:
            ATL::CComVariant::Clear(&pvarSrc);
LABEL_48:
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
            return (unsigned int)inited;
          }
          inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1, *((_WORD *)v15 + 22));
          if ( inited < 0 )
            goto LABEL_47;
        }
        else
        {
          v18 = (LONGLONG *)&a4[*(_QWORD *)((char *)a3 + v14 + 32)];
          pvarSrc.vt = *((_WORD *)v15 + 22);
          if ( pvarSrc.vt > 0x48u )
            goto LABEL_26;
          if ( pvarSrc.vt == 72 )
            goto LABEL_35;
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
              goto LABEL_35;
            }
LABEL_26:
            pvarSrc.llVal = *v18;
            inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1);
            if ( inited < 0 )
              goto LABEL_36;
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
              goto LABEL_26;
            }
LABEL_35:
            inited = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, _QWORD, _QWORD))a1->lpVtbl->Write)(
                       a1,
                       v18,
                       *((unsigned int *)v15 + 10),
                       0LL);
            if ( inited < 0 )
            {
LABEL_36:
              ATL::CComVariant::~CComVariant((ATL::CComVariant *)&pvarSrc);
              goto LABEL_48;
            }
          }
        }
        ATL::CComVariant::Clear(&pvarSrc);
        v9 = 0LL;
      }
      ++v13;
      v14 = 48 * v13;
      v15 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v13);
      if ( *((_QWORD *)v15 + 2) == v9 )
        goto LABEL_48;
    }
  }
  return result;
}
