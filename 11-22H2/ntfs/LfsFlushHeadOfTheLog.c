/*
 * XREFs of LfsFlushHeadOfTheLog @ 0x1C00045F8
 * Callers:
 *     LfsFlushLfcb @ 0x1C0003120 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsSynchronousPageWrite @ 0x1C0004658 (LfsSynchronousPageWrite.c)
 */

__int64 __fastcall LfsFlushHeadOfTheLog(__int64 a1, LARGE_INTEGER a2, NTSTATUS *a3, LARGE_INTEGER *a4)
{
  bool v4; // zf
  unsigned int v8; // ebx
  __int64 v10; // rcx
  ULONG v11; // r8d
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp+10h] BYREF

  FileOffset = a2;
  v4 = (*(_DWORD *)(a1 + 428) & 0x4000000) == 0;
  IoStatus = 0LL;
  if ( v4 )
  {
    return (unsigned int)LfsSynchronousPageWrite();
  }
  else
  {
    CcUnpinData(*(PVOID *)(a1 + 536));
    v10 = *(_QWORD *)(a1 + 24);
    v11 = *(_DWORD *)(a1 + 544);
    v8 = 0;
    *(_QWORD *)(a1 + 536) = 0LL;
    CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(v10 + 40), &FileOffset, v11, &IoStatus);
    if ( IoStatus.Status < 0 && *a3 >= 0 )
    {
      *a3 = IoStatus.Status;
      *a4 = FileOffset;
    }
  }
  return v8;
}
