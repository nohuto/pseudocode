/*
 * XREFs of ??1CWaitTask@@AEAA@XZ @ 0x1800E8408
 * Callers:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800E83C4 (-Release@CWaitTask@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CWaitTask::~CWaitTask(CWaitTask *this)
{
  void *v2; // rcx

  CloseHandle(*((HANDLE *)this + 2));
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnregisterWait(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
