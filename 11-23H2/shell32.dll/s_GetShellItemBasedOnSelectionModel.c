/*
 * XREFs of s_GetShellItemBasedOnSelectionModel
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4,
        __int64 a5)
{
  int EstimatedCount; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v12; // [rsp+28h] [rbp-18h] BYREF

  EstimatedCount = -2147467259;
  v12 = 0LL;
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
                           &v12);
        if ( EstimatedCount >= 0 )
        {
          if ( a3 != 7 && !IsLibrary((struct IShellItem *)v12) )
          {
            ATL::AtlComPtrAssign(&v12, 0LL);
            EstimatedCount = -2147467259;
          }
          if ( EstimatedCount >= 0 )
          {
            goto LABEL_18;
          }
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
                         &v12);
      if ( EstimatedCount >= 0 && !IsLibrary((struct IShellItem *)v12) )
      {
        EstimatedCount = -2147467259;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  if ( EstimatedCount >= 0 )
  {
LABEL_18:
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v12->lpVtbl->QueryInterface)(
      v12,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a4);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return (unsigned int)EstimatedCount;
}
