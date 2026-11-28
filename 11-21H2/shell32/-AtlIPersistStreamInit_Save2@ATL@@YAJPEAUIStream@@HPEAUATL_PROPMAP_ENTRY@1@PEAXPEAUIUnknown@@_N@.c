/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C680
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C680 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x180551250 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x18054C680 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x18054E5EC (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x180551D0C (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x180551F80 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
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
  __int64 result; // rax
  _QWORD *v10; // r12
  int inited; // ebx
  __int64 v12; // r15
  __int64 v13; // rcx
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rdi
  _QWORD *v15; // rdx
  __int64 v16; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v17; // rax
  __int64 v18; // r8
  LONGLONG *v19; // rcx
  VARTYPE v20; // ax
  int v21; // eax
  VARIANTARG pvarSrc; // [rsp+40h] [rbp-38h] BYREF
  struct IDispatch *v24; // [rsp+58h] [rbp-20h] BYREF
  int v25; // [rsp+60h] [rbp-18h] BYREF

  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( !a6
    || (v25 = 769,
        result = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _QWORD))a1->lpVtbl->Write)(
                   a1,
                   &v25,
                   4LL,
                   0LL),
        (int)result >= 0) )
  {
    v24 = 0LL;
    v10 = 0LL;
    inited = 0;
    if ( !*((_QWORD *)a3 + 2) )
      goto LABEL_41;
    v12 = 0LL;
    v13 = 0LL;
    v14 = a3;
    while ( 1 )
    {
      v15 = (_QWORD *)*((_QWORD *)v14 + 3);
      if ( !v15 )
        goto LABEL_45;
      v16 = *v15 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v15 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v16 = v15[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( v16 )
      {
LABEL_45:
        if ( *(_QWORD *)v14 )
        {
          memset(&pvarSrc, 0, sizeof(pvarSrc));
          pvarSrc.vt = 0;
          v18 = *((unsigned int *)v14 + 10);
          if ( (_DWORD)v18 )
          {
            v19 = (LONGLONG *)&a4[*(_QWORD *)((char *)a3 + v13 + 32)];
            v20 = *((_WORD *)v14 + 22);
            pvarSrc.vt = v20;
            if ( v20 >= 2u
              && (v20 <= 3u || v20 > 4u && (v20 <= 7u || v20 == 11 || v20 > 0xFu && (v20 <= 0x17u || v20 == 72))) )
            {
              v21 = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(
                      a1,
                      v19,
                      v18,
                      0LL);
              goto LABEL_34;
            }
            pvarSrc.llVal = *v19;
            inited = ATL::CComVariant::WriteToStream(&pvarSrc, a1);
            if ( inited < 0 )
              goto LABEL_40;
            memset(&pvarSrc, 0, sizeof(pvarSrc));
          }
          else
          {
            if ( v15 != v10 )
            {
              ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
              if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
                     a5,
                     *((_QWORD *)v14 + 3),
                     &v24) < 0 )
                goto LABEL_39;
              v10 = (_QWORD *)*((_QWORD *)v14 + 3);
            }
            if ( (int)ATL::CComDispatchDriver::GetProperty(v24, *((_DWORD *)v14 + 2), &pvarSrc) < 0 )
            {
LABEL_39:
              inited = -2147467259;
LABEL_40:
              ATL::CComVariant::Clear(&pvarSrc);
LABEL_41:
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
              return (unsigned int)inited;
            }
            v21 = ATL::CComVariant::WriteToStream(&pvarSrc, a1, *((_WORD *)v14 + 22));
LABEL_34:
            inited = v21;
            if ( v21 < 0 )
              goto LABEL_40;
          }
          ATL::CComVariant::Clear(&pvarSrc);
        }
      }
      else
      {
        v17 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(__int64, _QWORD *, struct ATL::ATL_PROPMAP_ENTRY *, _QWORD))v14
                                                + 2))(
                                                 v13,
                                                 v15,
                                                 a3,
                                                 0LL);
        if ( !v17 )
        {
          inited = -2147467259;
          goto LABEL_41;
        }
        inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v17, &a4[*((_QWORD *)v14 + 4)], a5, 0);
        if ( inited < 0 )
          goto LABEL_41;
      }
      ++v12;
      v13 = 48 * v12;
      v14 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v12);
      if ( !*((_QWORD *)v14 + 2) )
        goto LABEL_41;
    }
  }
  return result;
}
