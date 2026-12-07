/*
 * XREFs of ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callees:
 *     ??0CWaitTask@@AEAA@W4CURSORID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Init@CWaitTask@@AEAAJXZ
 *     ?Release@CWaitTask@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWaitTask::CreateInstance(int a1, _QWORD *a2)
{
  int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  *a2 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (void *)CWaitTask::CWaitTask((__int64)v5, a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CWaitTask::_Init(v6);
    if ( v4 < 0 )
    {
      CWaitTask::Release((CWaitTask *)v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v4;
}
