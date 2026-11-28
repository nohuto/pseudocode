/*
 * XREFs of LibraryAddLocationWithUI @ 0x180583F74
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1804A2F50 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180570F30 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180572CC0 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x1805732A0 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057F5D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1805832C0 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18058345C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x18058373C (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1805838A4 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall LibraryAddLocationWithUI(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *punk,
        IUnknown *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  HRESULT Error; // ebx
  CLibraryAddLocationTask *v10; // rax
  CLibraryAddLocationTask *v11; // rdi
  CLibraryAddLocationTask *v12; // rax
  LPITEMIDLIST *v13; // rdi

  Error = -2147024882;
  v10 = (CLibraryAddLocationTask *)operator new(0x168uLL);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x168uLL);
    v12 = CLibraryAddLocationTask::CLibraryAddLocationTask(v11);
    v13 = (LPITEMIDLIST *)v12;
    if ( v12 )
    {
      Error = CLibraryAddLocationTask::_Initialize(v12, a1, a2, a4);
      if ( Error >= 0 )
        Error = SHGetIDListFromObject(punk, v13 + 2);
      if ( Error >= 0 )
      {
        if ( a5 )
          CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v13, a5);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v13, 0x28u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v13);
    }
  }
  return (unsigned int)Error;
}
