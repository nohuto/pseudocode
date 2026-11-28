/*
 * XREFs of ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803E69B0
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180320568 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x18033E40C (--1-$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EC00 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1803AE538 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803DA520 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803F573C (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x1803F69B0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x1803F6A40 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 *     CFilePropSheetPage_Create @ 0x1803F6E6C (CFilePropSheetPage_Create.c)
 *     EncryptDirectory @ 0x1803F6F2C (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803F7000 (FileSystem_AddPages.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 340);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CFilePropSheetPage *, __int64))this)(this, 1LL);
  return v1;
}
