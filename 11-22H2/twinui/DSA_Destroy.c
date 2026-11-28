/*
 * XREFs of DSA_Destroy @ 0x18006A800
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x180022890 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180022DA0 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 *     DSA_Clone @ 0x18005FB00 (DSA_Clone.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803FDC30 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ @ 0x1803FDD14 (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ.c)
 *     DSA_DestroyCallback @ 0x1803FF5A0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  signed int Error; // ebx
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax

  Error = 0;
  if ( !hdsa )
    return 1;
  v3 = (void *)*((_QWORD *)hdsa + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, v3) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
    Error = ResultFromKnownLastError();
  return Error >= 0;
}
