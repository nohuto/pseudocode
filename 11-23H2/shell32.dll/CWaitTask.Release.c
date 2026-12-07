/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ
 * Callers:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callees:
 *     ??1CWaitTask@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWaitTask::~CWaitTask(this);
    operator delete(this);
  }
  return v2;
}
