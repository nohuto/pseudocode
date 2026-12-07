/*
 * XREFs of DSA_Destroy
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ
 *     DSA_DestroyCallback
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  void *v3; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  if ( !hdsa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapFree(ProcessHeap, v3) < 0 )
    {
      return 0;
    }
  }
  v5 = GetProcessHeap();
  return (int)CCv6s_HeapFree(v5, hdsa) >= 0;
}
