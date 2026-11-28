/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x18049FF7C
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1801C7B24 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800DF084 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??1?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@QEAA@XZ @ 0x180111214 (--1-$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1-VariantClear@@YAJ0@ZP6AX0@Z$1-VariantInit@@YAX0@Z.c)
 *     ??$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z @ 0x1801C5F52 (--$SafeRelease@UIACList@@@@YAXPEAPEAUIACList@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801C5F88 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801C79CE (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1801C7CFE (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  HWND v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v2 = (HWND)*((_QWORD *)this + 141);
  if ( v2 )
    RemoveWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IEnumString>((__int64 *)this + 147);
  SafeRelease<IACList>((__int64 *)this + 148);
  SafeRelease<IEnumString>((__int64 *)this + 172);
  SetStr((unsigned __int16 **)this + 144, 0LL);
  *((_DWORD *)this + 290) = 0;
  SetStr((unsigned __int16 **)this + 154, 0LL);
  LocalFree(*((HLOCAL *)this + 173));
  v3 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v3 )
  {
    DPA_Destroy(v3);
    *((_QWORD *)this + 152) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v4 )
  {
    DPA_Destroy(v4);
    *((_QWORD *)this + 151) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v5 )
  {
    DPA_Destroy(v5);
    *((_QWORD *)this + 153) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v6 )
    DPA_DestroyCallback(v6, CAutoComplete::_DPADestroyCallback, 0LL);
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 24) = 1;
    v8 = *(void **)(v7 + 32);
    if ( v8 )
      SetEvent(v8);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  SafeRelease<IUnknown>((__int64 *)this + 149);
  if ( !*((_DWORD *)this + 355) )
    CoUninitialize();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1496);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 1464);
  SysFreeString(*((BSTR *)this + 179));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 178);
  wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)((char *)this + 1352));
  wil::unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>::~unique_struct<tagVARIANT,long (*)(tagVARIANT *),&long VariantClear(tagVARIANT *),void (*)(tagVARIANT *),&void VariantInit(tagVARIANT *)>((VARIANTARG *)((char *)this + 1328));
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
}
