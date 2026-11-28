/*
 * XREFs of ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x180695540
 * Callers:
 *     _ShellExecuteRunApp @ 0x1806957EC (_ShellExecuteRunApp.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x1800E333C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::CExecuteRunAppFilter(CExecuteRunAppFilter *this, void **a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // r8
  _QWORD *v4; // rcx

  CObjectWithSite::CObjectWithSite((CExecuteRunAppFilter *)((char *)this + 16));
  *(_DWORD *)(v3 + 32) = 1;
  *(_QWORD *)(v3 + 8) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  *v4 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v3 = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v3 + 40) = v2;
  if ( v2 )
    *v2 = 0LL;
  return (CExecuteRunAppFilter *)v3;
}
