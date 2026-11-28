/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x1800E83C4
 * Callers:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800E7F00 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800E8320 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800E8350 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ??1CWaitTask@@AEAA@XZ @ 0x1800E8408 (--1CWaitTask@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWaitTask::~CWaitTask(this);
    operator delete(this, 0x60uLL);
  }
  return v2;
}
