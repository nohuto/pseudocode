/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18030A14C
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030A308 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1803109D8 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z @ 0x1802FBED0 (--0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SingleItemSplitDefaultCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CSingleItemSplitDefaultCommand *v9; // rax
  CSingleItemSplitDefaultCommand *v10; // rbx
  unsigned int v11; // edi

  *a5 = 0LL;
  v9 = (CSingleItemSplitDefaultCommand *)operator new(0x48uLL);
  if ( v9 )
    v10 = CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CSingleItemSplitDefaultCommand *, const struct _GUID *, void **))v10)(
            v10,
            a4,
            a5);
    (*(void (__fastcall **)(CSingleItemSplitDefaultCommand *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
