/*
 * XREFs of CTaskEnumHKCR_Create
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTaskEnumHKCR_Create(_QWORD *a1)
{
  _DWORD *v2; // rdi
  unsigned int v3; // ebx

  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[12] = 0;
    *((_QWORD *)v2 + 7) = 0LL;
    v2[16] = 0;
    *(_QWORD *)v2 = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v2 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v2 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v2 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v2 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v2 + 5) = 1LL;
    v3 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v2)(v2, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 16LL))(v2);
    return v3;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
