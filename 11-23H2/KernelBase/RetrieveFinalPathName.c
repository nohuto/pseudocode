/*
 * XREFs of RetrieveFinalPathName @ 0x1800B605C
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x18007B190 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x18008BC90 (GetFinalPathNameByHandleW.c)
 */

__int64 __fastcall RetrieveFinalPathName(HANDLE hFile, PUNICODE_STRING NtPathName)
{
  WCHAR *Heap; // rax
  WCHAR *v5; // rdi
  DWORD FinalPathNameByHandleW; // ebx
  WCHAR *v7; // rax

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
  v5 = Heap;
  if ( !Heap )
    return 0LL;
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, 0x105u, 0);
  if ( FinalPathNameByHandleW > 0x105 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    v7 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * FinalPathNameByHandleW);
    v5 = v7;
    if ( v7 )
    {
      FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v7, FinalPathNameByHandleW, 0);
      goto LABEL_5;
    }
    return 0LL;
  }
LABEL_5:
  if ( FinalPathNameByHandleW )
    FinalPathNameByHandleW &= -(RtlDosPathNameToNtPathName_U(v5, NtPathName, 0LL, 0LL) != 0);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return FinalPathNameByHandleW;
}
