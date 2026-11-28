/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800CFFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800D0040 (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x1801ACA94 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  bool v5; // zf
  void *v6; // rcx

  v2 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_12:
    LOBYTE(v2) = v5;
    CWaitTask::SetCursor(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_12;
  }
  v6 = *(void **)(v4 + 16);
  if ( v6 )
    SetEvent(v6);
  CWaitTask::Release(*(CWaitTask **)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
