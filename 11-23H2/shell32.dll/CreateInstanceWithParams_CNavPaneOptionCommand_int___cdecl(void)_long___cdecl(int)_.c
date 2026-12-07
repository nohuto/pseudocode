/*
 * XREFs of CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 * Callers:
 *     CNavPaneExpandToCurrentFolderCommand_CreateInstance
 *     CNavPaneShowAllFoldersCommand_CreateInstance
 *     CNavPaneShowLibrariesCommand_CreateInstance
 *     NavPaneShowNetworkCommand_CreateInstance
 *     NavPaneShowThisPCCommand_CreateInstance
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  unsigned int v10; // ebx
  char *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v12 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 6) = 0;
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CNavPaneOptionCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CNavPaneOptionCommand::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v8 + 10) = a1;
    *((_QWORD *)v8 + 11) = a2;
    v12 = v8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  else
  {
    v9 = 0LL;
    v12 = 0LL;
  }
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v9)(v9, a3, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return v10;
}
