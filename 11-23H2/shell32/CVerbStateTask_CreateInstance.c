/*
 * XREFs of CVerbStateTask_CreateInstance @ 0x180315B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800D5890 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030EA60 (-QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CVerbStateTask_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CRunnableTask *v5; // rax
  CRunnableTask *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CRunnableTask *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *((_DWORD *)v5 + 20) = 0;
    *((_DWORD *)v5 + 10) = 1;
    *((_DWORD *)v5 + 12) = 2;
    *(_QWORD *)v5 = &CVerbStateTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v5 + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v5 + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v5 + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v5 + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v5 + 9) = &CVerbStateTask::`vftable';
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *((_QWORD *)v5 + 15) = 0LL;
    *((_QWORD *)v5 + 16) = 0LL;
    Interface = CVerbStateTask::QueryInterface(v5, a2, a3);
    CRunnableTask::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
