/*
 * XREFs of LibraryAddLocationWithUI @ 0x180632BC4
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180536240 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061F890 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180621530 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180621B30 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18062E1C0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180631EE8 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x18063208C (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180632378 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1806324E0 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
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
