/*
 * XREFs of DSA_Destroy @ 0x1801F1D5C
 * Callers:
 *     DSA_DestroyCallback @ 0x1801F1E30 (DSA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int v1; // ebx
  void *v4; // rsi
  HANDLE v5; // rax
  HANDLE ProcessHeap; // rax
  signed int LastError; // eax

  v1 = 0;
  if ( !hdsa )
    return 1;
  v4 = (void *)*((_QWORD *)hdsa + 1);
  if ( !v4 || (v5 = GetProcessHeap(), HeapFree(v5, 0, v4)) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, hdsa) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      if ( LastError >= 0 )
        LastError = -2147467259;
      v1 = LastError;
    }
    return v1 >= 0;
  }
  else
  {
    GetLastError();
    return 0;
  }
}
