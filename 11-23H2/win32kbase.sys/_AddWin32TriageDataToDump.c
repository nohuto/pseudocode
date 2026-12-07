/*
 * XREFs of ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 * Callers:
 *     W32pLkmdDataCollectionCallback
 * Callees:
 *     ?_AddMemoryBlockToLiveTriageDump@@YAEPEAUtagWIN32_TRIAGE_DATA@@PEAXK@Z
 *     ?_AddThreadInfoToLiveTriageDump@@YAXPEAUtagWIN32_TRIAGE_DATA@@PEAUtagTHREADINFO@@@Z
 *     IsFreeSMSSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall _AddWin32TriageDataToDump(struct tagWIN32_TRIAGE_DATA *a1)
{
  struct tagTHREADINFO *i; // rdi
  __int64 v3; // rdx
  _QWORD *j; // rdi
  unsigned int v5; // eax
  _QWORD *k; // rdi
  unsigned int v7; // eax
  void **v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *m; // rdi

  for ( i = *(struct tagTHREADINFO **)(*(_QWORD *)a1 + 328LL); i; i = (struct tagTHREADINFO *)*((_QWORD *)i + 84) )
  {
    _AddThreadInfoToLiveTriageDump(a1, i);
  }
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)a1);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  if ( v3 )
  {
    _AddMemoryBlockToLiveTriageDump(a1, *(void **)(v3 + 464));
    _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)(*(_QWORD *)a1 + 328LL) + 472LL));
  }
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)a1 + 344LL));
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(*(_QWORD *)a1 + 664LL));
  for ( j = *(_QWORD **)(*(_QWORD *)a1 + 352LL); j; j = (_QWORD *)*j )
  {
    v5 = *((_DWORD *)a1 + 4);
    if ( v5 >= 0x3E8 )
    {
      break;
    }
    *((_DWORD *)a1 + 4) = v5 + 1;
    _AddMemoryBlockToLiveTriageDump(a1, j);
  }
  for ( k = *(_QWORD **)(*(_QWORD *)a1 + 360LL); k; k = (_QWORD *)*k )
  {
    v7 = *((_DWORD *)a1 + 4);
    if ( v7 >= 0x3E8 )
    {
      break;
    }
    *((_DWORD *)a1 + 4) = v7 + 1;
    _AddMemoryBlockToLiveTriageDump(a1, k);
  }
  if ( *((_DWORD *)a1 + 4) >= 0x3E8u )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 246);
  }
  if ( (int)IsFreeSMSSupported() >= 0 )
  {
    v8 = (void **)gsmsList;
    while ( v8 != &gsmsList && *((_DWORD *)a1 + 2) < 0x3E8u )
    {
      _AddMemoryBlockToLiveTriageDump(a1, v8);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v8[4]);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v8[5]);
      _AddThreadInfoToLiveTriageDump(a1, (struct tagTHREADINFO *)v8[8]);
      _AddMemoryBlockToLiveTriageDump(a1, v8[14]);
      v8 = (void **)*v8;
      ++*((_DWORD *)a1 + 2);
    }
  }
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gsmsList & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gptiRit & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gptiForeground & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpai & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gbNonServiceSession & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpresUser & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpsi & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gSharedInfo & 0xFFFFFFFFFFFFF000uLL));
  _AddMemoryBlockToLiveTriageDump(a1, (void *)((unsigned __int64)&gpWin32kDriverObject & 0xFFFFFFFFFFFFF000uLL));
  _AddThreadInfoToLiveTriageDump(a1, gptiRit);
  _AddThreadInfoToLiveTriageDump(a1, gptiForeground);
  v10 = SGDGetUserSessionState(v9);
  _AddMemoryBlockToLiveTriageDump(a1, *(void **)(v10 + 8));
  _AddMemoryBlockToLiveTriageDump(a1, gpsi);
  _AddMemoryBlockToLiveTriageDump(a1, gpWin32kDriverObject);
  for ( m = gpai; m; m = (_QWORD *)*m )
  {
    _AddMemoryBlockToLiveTriageDump(a1, m);
  }
  return 0LL;
}
