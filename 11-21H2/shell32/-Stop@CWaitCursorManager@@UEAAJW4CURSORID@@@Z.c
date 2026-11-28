/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800E8350
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800E83C4 (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x1802DEB40 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  HANDLE *v5; // rcx
  bool v6; // zf

  v3 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v5 = *(HANDLE **)(a1 + 16);
  if ( !v5 )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_12:
    LOBYTE(v3) = v6;
    CWaitTask::SetCursor(v5, v3, a3);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v6 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_12;
  }
  if ( v5[2] )
  {
    SetEvent(v5[2]);
    v5 = *(HANDLE **)(a1 + 16);
  }
  CWaitTask::Release((CWaitTask *)v5);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
