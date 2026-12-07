/*
 * XREFs of ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z
 */

__int64 __fastcall CWaitCursorManager::Start(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    ++*(_DWORD *)(a1 + 28);
  }
  else
  {
    ++*(_DWORD *)(a1 + 24);
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    CWaitTask::SetCursor(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24) == 0);
  }
  else
  {
    return (unsigned int)CWaitTask::CreateInstance(a2, (_QWORD *)(a1 + 16));
  }
  return v2;
}
