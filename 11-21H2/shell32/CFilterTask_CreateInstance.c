/*
 * XREFs of CFilterTask_CreateInstance @ 0x1804E6E8C
 * Callers:
 *     ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x180357E90 (-_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x1804E2598 (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CFilterTask_CreateInstance(struct FILTER_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[5] = 1LL;
    *((_DWORD *)v5 + 12) = 2;
    v5[7] = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *v5 = &CFilterTask::`vftable'{for `IRunnableTask'};
    v5[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v5[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v5[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v5[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    v5[9] = 0LL;
    v5[10] = 0LL;
    v5[11] = 0LL;
    v5[12] = 0LL;
    v5[13] = 0LL;
    v5[14] = 0LL;
    v5[15] = 200LL;
    v5[16] = 0LL;
    v5[17] = 0LL;
    v4 = CFilterTask::Initialize((CFilterTask *)v5, a1);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
