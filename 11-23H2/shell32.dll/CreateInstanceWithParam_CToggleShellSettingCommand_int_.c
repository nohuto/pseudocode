/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_
 * Callers:
 *     CShowFileExtensionsCommand_CreateInstance
 *     CShowHiddenFilesCommand_CreateInstance
 *     CShowSelectionCheckboxesCommand_CreateInstance
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(int *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  char *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v7 = *a1;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_QWORD *)v6 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v6 + 6) = 0;
    *(GUID *)(v6 + 28) = GUID_NULL;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v6 + 20) = v7;
    v10 = v6;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    v6 = 0LL;
    v10 = 0LL;
  }
  if ( v6 )
  {
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return v8;
}
