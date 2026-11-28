/*
 * XREFs of ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E64E4
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EC00 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803DA77C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803E8608 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803F4AE8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     DataObj_CopyHIDA @ 0x1805945B0 (DataObj_CopyHIDA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::InitWithItems(
        CFilePropSheetPage *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int inited; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( a2 )
  {
    inited = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               a3,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v6);
    if ( inited >= 0 )
    {
      inited = DataObj_CopyHIDA(v6, *((_QWORD *)this + 161) + 640LL);
      if ( inited >= 0 )
      {
        inited = CFilePropSheetPage::InitCommonPrsht((WCHAR *)this);
        if ( inited >= 0 )
        {
          if ( *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
            CFilePropSheetPage::_InitMultiplePrsht(this);
          else
            CFilePropSheetPage::_InitSingleFilePrsht(this);
        }
      }
    }
  }
  else
  {
    inited = -2147024809;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)inited;
}
