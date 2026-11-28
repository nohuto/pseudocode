/*
 * XREFs of DSA_Destroy @ 0x180274150
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18025E2A0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ @ 0x18025E384 (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ.c)
 *     DSA_DestroyCallback @ 0x1802741C0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180273C34 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  void *v3; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  if ( !hdsa )
    return 1;
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapFree(ProcessHeap, v3) < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  return (int)CCv6s_HeapFree(v5, hdsa) >= 0;
}
