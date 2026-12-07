/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance
 * Callers:
 *     CLibraryChangeIconRibbonCommand_CreateInstance
 *     CLibraryDefaultSaveLocationRibbonCommand_CreateInstance
 *     CLibraryIncludeInLibraryRibbonCommand_CreateInstance
 *     CLibraryManageLibraryRibbonCommand_CreateInstance
 *     CLibraryOptimizeLibraryForRibbonCommand_CreateInstance
 *     CLibraryPublicSaveLocationRibbonCommand_CreateInstance
 *     CLibraryRestoreDefaultsRibbonCommand_CreateInstance
 *     CLibraryShowInNavPaneRibbonCommand_CreateInstance
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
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
