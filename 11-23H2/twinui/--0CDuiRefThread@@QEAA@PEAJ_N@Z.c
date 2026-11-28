/*
 * XREFs of ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x180089D90
 * Callers:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180089D3C (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016BF8 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x180089DF4 (--0CRefThread@@QEAA@PEAJPEAXK@Z.c)
 */

CDuiRefThread *__fastcall CDuiRefThread::CDuiRefThread(CDuiRefThread *this, int *a2)
{
  DWORD CurrentThreadId; // eax
  void *v5; // r8

  CurrentThreadId = GetCurrentThreadId();
  CRefThread::CRefThread(this, a2, v5, CurrentThreadId);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((CDuiRefThread *)((char *)this + 32));
  *((_WORD *)this + 20) = 0;
  *(_QWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  *((_QWORD *)this + 4) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  return this;
}
