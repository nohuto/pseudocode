/*
 * XREFs of CCleanRecentDocsCommand_CreateInstance @ 0x1804ADAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180252638 (--0CExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall CCleanRecentDocsCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExecuteCommandBase *v5; // rax
  CExecuteCommandBase *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CExecuteCommandBase *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x70uLL);
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *((_QWORD *)v6 + 2) = &CCleanRecentDocsCommand::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v6 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v6 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
    v7 = ((__int64 (__fastcall *)(CExecuteCommandBase *, __int64, _QWORD *))CHelpExecute::`vftable'{for `CObjectWithSite'})(
           v6,
           a2,
           a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
