/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x18000E200
 * Callers:
 *     CSortGroupsAscendingCommand_CreateInstance @ 0x18006CFC0 (CSortGroupsAscendingCommand_CreateInstance.c)
 *     CSortGroupsDescendingCommand_CreateInstance @ 0x18006D0B0 (CSortGroupsDescendingCommand_CreateInstance.c)
 *     CSortDescendingCommand_CreateInstance @ 0x18006D100 (CSortDescendingCommand_CreateInstance.c)
 *     CSortAscendingCommand_CreateInstance @ 0x18006D140 (CSortAscendingCommand_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        int *a1,
        int *a2,
        __int64 a3,
        _QWORD *a4)
{
  char *v8; // rbx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // ebx
  char *v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  if ( v8 )
  {
    v9 = *a2;
    v10 = *a1;
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 6) = 0;
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 512;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CSortOrderCommand::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 20) = v10;
    *((_DWORD *)v8 + 21) = v9;
    v13 = v8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  else
  {
    v8 = 0LL;
    v13 = 0LL;
  }
  if ( v8 )
    v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v8)(v8, a3, a4);
  else
    v11 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return v11;
}
