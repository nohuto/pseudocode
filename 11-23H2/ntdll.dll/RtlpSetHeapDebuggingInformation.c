/*
 * XREFs of RtlpSetHeapDebuggingInformation
 * Callers:
 *     RtlSetHeapDebuggingInformation
 * Callees:
 *     RtlpActivateLowFragmentationHeap
 *     RtlpCallInterceptRoutine
 *     RtlpGetHeapInterceptorIndex
 *     RtlSetLFHDebuggingInformation
 */

__int64 __fastcall RtlpSetHeapDebuggingInformation(__int64 *HeapHandle, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // ecx
  __int64 (__fastcall *v6)(); // rcx
  __int64 *v7; // rsi
  __int64 v8; // rcx

  v2 = 3LL;
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 )
  {
    v2 = 18LL;
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    v5 = HeapHandle[v2];
    if ( v5 )
    {
      RtlpCallInterceptRoutine(v5, HeapHandle, 0LL, 7, 0LL);
    }
    v6 = (__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)())a2;
    if ( !*(_QWORD *)a2 )
    {
      goto LABEL_9;
    }
  }
  LODWORD(HeapHandle[v2]) = (unsigned __int16)RtlpGetHeapInterceptorIndex(v6);
LABEL_9:
  if ( *((_DWORD *)HeapHandle + 4) != -571548178 && *(_DWORD *)(a2 + 12) )
  {
    if ( (v7 = HeapHandle + 51, *((_BYTE *)HeapHandle + 418) == 2) && (v8 = *v7) != 0
      || (RtlpActivateLowFragmentationHeap((__int64)HeapHandle), *((_BYTE *)HeapHandle + 418) == 2) && (v8 = *v7) != 0 )
    {
      RtlSetLFHDebuggingInformation(v8, a2);
    }
  }
  return 0LL;
}
