/*
 * XREFs of MiFlushFileOnlyMdl
 * Callers:
 *     MiFlushSectionInternal
 *     MiGatherMappedPages
 * Callees:
 *     KeBugCheckEx
 *     MiPersistMdl
 *     MiTransferFileExtent
 */

__int64 __fastcall MiFlushFileOnlyMdl(
        __int64 a1,
        struct _MDL *a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter2,
        struct _IO_STATUS_BLOCK *a6)
{
  ULONG ByteOffset; // edi
  int StartVa; // ebx
  __int64 ByteCount; // rsi

  if ( (*(_BYTE *)(*(_QWORD *)BugCheckParameter2 + 62LL) & 0xC) == 8 )
  {
    MiTransferFileExtent(a2, BugCheckParameter2, a3, 1, (__int64)a6);
    if ( a6->Status || a6->Information != a2->ByteCount )
    {
      KeBugCheckEx(0x1Au, 0x14001uLL, BugCheckParameter2, a3, (ULONG_PTR)a2);
    }
  }
  else
  {
    ByteOffset = a2->ByteOffset;
    StartVa = (int)a2->StartVa;
    ByteCount = a2->ByteCount;
    a6->Information = 0LL;
    a6->Status = 0;
    MiPersistMdl(a2);
    a6->Status = 0;
    a6->Information = (ByteCount + 4095 + (((_WORD)ByteOffset + (_WORD)StartVa) & 0xFFF)) & 0xFFFFFFFFFFFFF000uLL;
  }
  return 0LL;
}
