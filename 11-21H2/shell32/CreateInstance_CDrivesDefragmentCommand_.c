/*
 * XREFs of CreateInstance_CDrivesDefragmentCommand_ @ 0x18031CFD4
 * Callers:
 *     CDrivesDefragmentCommand_CreateInstance @ 0x180321610 (CDrivesDefragmentCommand_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInstance_CDrivesDefragmentCommand_(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // ebx
  char *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (char *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *(GUID *)(v4 + 28) = CLSID_DrivesDefragmentCommand;
    *((_DWORD *)v4 + 11) = 37490;
    *((_DWORD *)v4 + 12) = 37491;
    *((_QWORD *)v4 + 7) = L"shell32.dll";
    *((_QWORD *)v4 + 8) = 167LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *(_QWORD *)v4 = &CDrivesDefragmentCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CDrivesDefragmentCommand::`vftable'{for `IExplorerCommand2'};
    *((_WORD *)v4 + 40) = 0;
    v8 = v4;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else
  {
    v5 = 0LL;
    v8 = 0LL;
  }
  if ( v5 )
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
  else
    v6 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return v6;
}
