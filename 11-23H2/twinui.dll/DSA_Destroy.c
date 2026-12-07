/*
 * XREFs of DSA_Destroy
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z
 *     ??_GCBandIDArray@@EEAAPEAXI@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ
 *     DSA_Clone
 *     DSA_DestroyCallback
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  Error = 0;
  if ( !hdsa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
    {
      return 0;
    }
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
  {
    Error = ResultFromKnownLastError();
  }
  return Error >= 0;
}
