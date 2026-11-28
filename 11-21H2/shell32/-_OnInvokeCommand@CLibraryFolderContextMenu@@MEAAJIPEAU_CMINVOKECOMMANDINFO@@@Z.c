/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180574410
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1804A4570 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180572A54 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  _OWORD *v5; // rax
  void *v6; // rdi
  IUnknown *v7; // rcx
  HWND phwnd; // [rsp+30h] [rbp-18h] BYREF

  Error = -2147467259;
  if ( a2 <= 1 )
  {
    Error = -2147024882;
    v5 = operator new(0x10uLL);
    v6 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v7 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v7, (LPITEMIDLIST *)v5);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v6, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6);
    }
  }
  else if ( a2 == 2 )
  {
    GetWindowFromSite(*((IUnknown **)this + 3), &phwnd);
    return (unsigned int)CManageLibraryDialog::ShowDialog(
                           *((struct IShellItem **)this + 9),
                           phwnd,
                           0LL,
                           0LL,
                           LMD_DEFAULT);
  }
  return (unsigned int)Error;
}
