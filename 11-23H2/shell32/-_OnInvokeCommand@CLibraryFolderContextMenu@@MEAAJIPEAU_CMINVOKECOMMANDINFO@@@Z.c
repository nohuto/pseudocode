/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180622240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180620874 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  int v5; // edx
  _OWORD *v6; // rax
  void *v7; // rdi
  IUnknown *v8; // rcx
  HWND phwnd; // [rsp+30h] [rbp-18h] BYREF

  Error = -2147467259;
  if ( a2 && (v5 = a2 - 1) != 0 )
  {
    if ( v5 == 1 )
    {
      GetWindowFromSite(*((IUnknown **)this + 3), &phwnd);
      return (unsigned int)CManageLibraryDialog::ShowDialog(
                             *((struct IShellItem **)this + 9),
                             phwnd,
                             0LL,
                             0LL,
                             LMD_DEFAULT);
    }
  }
  else
  {
    Error = -2147024882;
    v6 = operator new(0x10uLL);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v8 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v8, (LPITEMIDLIST *)v6);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v7, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v7);
    }
  }
  return (unsigned int)Error;
}
