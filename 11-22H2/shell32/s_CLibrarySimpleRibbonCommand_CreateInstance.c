/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x1806207DC
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance @ 0x180620D80 (CLibraryChangeIconRibbonCommand_CreateInstance.c)
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance @ 0x180620DA0 (CLibraryDefaultSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance @ 0x180620DC0 (CLibraryIncludeInLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryManageLibraryRibbonCommand_CreateInstance @ 0x180620DE0 (CLibraryManageLibraryRibbonCommand_CreateInstance.c)
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance @ 0x180620E00 (CLibraryOptimizeLibraryForRibbonCommand_CreateInstance.c)
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance @ 0x180620E20 (CLibraryPublicSaveLocationRibbonCommand_CreateInstance.c)
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance @ 0x180620E40 (CLibraryRestoreDefaultsRibbonCommand_CreateInstance.c)
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance @ 0x180620E60 (CLibraryShowInNavPaneRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v8[1] = 0LL;
      v8[5] = 0LL;
      *((_DWORD *)v8 + 6) = 1;
      *v8 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
      v8[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
      *((_DWORD *)v8 + 8) = a1;
      v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a3, a4);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
