/*
 * XREFs of LdrpLogEtwEvent
 * Callers:
 *     LdrpAcquireLoaderLock
 *     LdrpCallInitRoutine
 *     LdrpCompleteMapModule
 *     LdrpEtwLogLoaderSnaps
 *     LdrpFindLoadedDllByName
 *     LdrpInitializationComplete
 *     LdrpLoadDependentModuleInternal
 *     LdrpLogDllState
 *     LdrpLogDllStateEx2
 *     LdrpLogError
 *     LdrpMapDllNtFileName
 *     LdrpReleaseLoaderLock
 *     LdrpTryAcquireLoaderLock
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     __security_check_cookie
 *     LdrpEventAddUnicodeString
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogEtwEvent(__int16 a1, __int64 a2, char a3, char a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  _BYTE *v6; // rdi
  unsigned int v7; // ebx
  _BYTE *Heap; // rax
  size_t v11; // r8
  unsigned __int8 *v12; // rcx
  int v15[3]; // [rsp+24h] [rbp-284h] BYREF
  _BYTE Fields[576]; // [rsp+30h] [rbp-278h] BYREF

  v6 = Fields;
  v7 = 0;
  LOWORD(v15[0]) = a1;
  if ( a5 )
  {
    v7 = *a5 + 2;
    if ( a6 )
    {
      v7 += *a6 + 2;
    }
  }
  if ( v7 <= 0x214 || (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7 + 42), (v6 = Heap) != 0LL) )
  {
    v11 = 576LL;
    if ( v7 + 42 > 0x240 )
    {
      v11 = v7 + 42;
    }
    memset_thunk_772440563353939046(v6, 0, v11);
    *((_WORD *)v6 + 3) = v15[0];
    if ( a2 != -1 )
    {
      v6[40] = a3;
      *((_QWORD *)v6 + 4) = a2;
      v6[41] = a4;
      if ( v7 )
      {
        LdrpEventAddUnicodeString((_UNICODE_STRING *)a5, (_WORD *)v6 + 21, v7, v15);
        if ( a6 )
        {
          LdrpEventAddUnicodeString((_UNICODE_STRING *)a6, &v6[v15[0] + 42], v7 - v15[0], v15);
        }
      }
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    NtTraceEvent((HANDLE)*v12, 0x402u, v7 + 10, v6);
    Heap = Fields;
    if ( Fields != v6 )
    {
      LODWORD(Heap) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
  }
  return (int)Heap;
}
