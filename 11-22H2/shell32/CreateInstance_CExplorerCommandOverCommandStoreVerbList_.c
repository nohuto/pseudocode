/*
 * XREFs of CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x1801BE1F4
 * Callers:
 *     CExplorerCommandOverCommandStoreVerbList_CreateInstance @ 0x1801BED40 (CExplorerCommandOverCommandStoreVerbList_CreateInstance.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_CExplorerCommandOverCommandStoreVerbList_(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  unsigned int v6; // ebx
  char *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *(GUID *)(v4 + 28) = CLSID_ExplorerCommandOverCommandStoreVerbList;
    *(_QWORD *)(v4 + 44) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *(_QWORD *)v4 = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v4 + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
    *((_QWORD *)v4 + 11) = 0LL;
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
