/*
 * XREFs of ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z @ 0x1400528B8
 * Callers:
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x140052590 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x14004FAF4 (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x14008A448 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 */

char __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(void **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  unsigned __int64 v6; // rbx
  char *v7; // rbp
  __int64 v8; // r14
  void *v9; // rbx
  HANDLE v10; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_9:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, 168 * a2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v8 = 0LL;
        do
        {
          wil::StoredFailureInfo::StoredFailureInfo(&v7[v8], (char *)*a1 + v8);
          wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)((char *)*a1 + v8));
          ++v6;
          v8 += 168LL;
        }
        while ( v6 < (unsigned __int64)a1[2] );
      }
      v9 = *a1;
      v10 = GetProcessHeap();
      HeapFree(v10, 0, v9);
    }
    *a1 = v7;
    a1[1] = (void *)a2;
    goto LABEL_9;
  }
  return (char)v5;
}
