/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18068709C
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180672F80 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z @ 0x1806874AC (-Init@CMNEnumTask@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // edi

  v6 = operator new(0x70uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 3;
    *(_QWORD *)v6 = &CMNEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    v6[26] = *(_DWORD *)a3;
    v6[27] = *((_DWORD *)a3 + 1);
    *((_QWORD *)v6 + 9) = a2;
    _InterlockedIncrement((volatile signed __int32 *)a2 + 26);
    v8 = CMNEnumTask::Init((CMNEnumTask *)v6, *((struct _ITEMIDLIST_ABSOLUTE **)a3 + 1), *((struct IUnknown **)a3 + 2));
    if ( v8 >= 0 )
      v8 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, _DWORD *, void *, __int64, int))a1->lpVtbl->AddTask)(
             a1,
             v7,
             &TASKID_BackgroundMNEnum,
             -1LL,
             0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
