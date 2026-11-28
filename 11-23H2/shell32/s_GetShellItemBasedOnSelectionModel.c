/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x18061FFB4
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061E980 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061EE40 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061F100 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B924 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A2230 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C5CC (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+28h] [rbp-18h] BYREF

  EstimatedCount = -2147467259;
  v11 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    LODWORD(ppvOut) = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&ppvOut);
    if ( EstimatedCount >= 0 )
    {
      if ( (_DWORD)ppvOut )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v11);
        if ( EstimatedCount >= 0 )
        {
          if ( a3 != 7 && !IsLibrary((struct IShellItem *)v11) )
          {
            ATL::AtlComPtrAssign(&v11, 0LL);
            EstimatedCount = -2147467259;
          }
          if ( EstimatedCount >= 0 )
            goto LABEL_18;
        }
      }
      else
      {
        EstimatedCount = -2147023728;
      }
    }
  }
  if ( a3 != 7 )
  {
    ppvOut = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                         ppvOut,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v11);
      if ( EstimatedCount >= 0 && !IsLibrary((struct IShellItem *)v11) )
        EstimatedCount = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  if ( EstimatedCount >= 0 )
LABEL_18:
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v11->lpVtbl->QueryInterface)(
      v11,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  return (unsigned int)EstimatedCount;
}
