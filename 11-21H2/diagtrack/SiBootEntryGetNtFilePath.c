/*
 * XREFs of SiBootEntryGetNtFilePath @ 0x180305244
 * Callers:
 *     SiGetEspFromFirmware @ 0x180305854 (SiGetEspFromFirmware.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SiBootEntryGetNtFilePath(__int64 a1, _FILE_PATH **a2)
{
  _FILE_PATH *v2; // rdi
  NTSTATUS v4; // ebx
  __int64 v5; // rsi
  _FILE_PATH *v6; // rsi
  _FILE_PATH *Heap; // rax
  ULONG OutputFilePathLength; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    v5 = *(unsigned int *)(a1 + 20);
    OutputFilePathLength = 0;
    v6 = (_FILE_PATH *)(a1 + v5);
    v4 = NtTranslateFilePath(v6, 3u, 0LL, (ULONG)&OutputFilePathLength);
    if ( v4 == -1073741789 )
    {
      Heap = (_FILE_PATH *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputFilePathLength);
      v2 = Heap;
      if ( !Heap )
        return (unsigned int)-1073741801;
      v4 = NtTranslateFilePath(v6, 3u, Heap, (ULONG)&OutputFilePathLength);
    }
    if ( v4 < 0 )
    {
      if ( v2 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
    else
    {
      *a2 = v2;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v4;
}
