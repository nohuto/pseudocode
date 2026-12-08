/*
 * XREFs of FsFilterCtrlInit
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 * Callees:
 *     FsFilterAllocateCompletionStack
 *     memset
 */

__int64 __fastcall FsFilterCtrlInit(__int64 a1, char a2, PDEVICE_OBJECT a3, __int64 a4, __int64 a5, char a6)
{
  unsigned int v6; // edi
  unsigned __int16 StackSize; // ax
  void *v9; // rcx
  __int64 result; // rax

  v6 = 0;
  *(_QWORD *)(a1 + 16) = a5;
  *(_DWORD *)a1 = 64;
  *(_BYTE *)(a1 + 4) = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 64) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  StackSize = a3->StackSize;
  *(_WORD *)(a1 + 72) = StackSize;
  *(_WORD *)(a1 + 74) = 0;
  if ( StackSize <= 0xFu )
  {
    v9 = (void *)(a1 + 88);
    *(_QWORD *)(a1 + 80) = v9;
    memset(v9, 0, 0x1E0uLL);
    *(_WORD *)(a1 + 72) = 15;
    return v6;
  }
  result = FsFilterAllocateCompletionStack(a1, a6);
  v6 = result;
  if ( (int)result >= 0 )
  {
    return v6;
  }
  return result;
}
