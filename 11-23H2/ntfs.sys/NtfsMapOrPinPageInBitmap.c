/*
 * XREFs of NtfsMapOrPinPageInBitmap
 * Callers:
 *     NtfsFindFreeBitmapRun
 *     NtfsFreeBitmapRun
 *     NtfsGetVolumeBitmap
 *     NtfsModifyBitsInBitmap
 *     NtfsReadAheadCachedBitmap
 *     NtfsReduceMftZone
 *     NtfsScanBitmapRange
 * Callees:
 *     NtfsMapStream
 *     NtfsPinStream
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        PVOID *a6,
        char a7)
{
  signed __int64 v7; // r8
  ULONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  BitMapBuffer = 0LL;
  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  *a4 = v7;
  v8 = 0x8000;
  if ( *(_QWORD *)(a2 + 296) - v7 < 0x8000 )
  {
    v8 = *(_DWORD *)(a2 + 296) - v7;
  }
  v9 = *(_QWORD *)(a2 + 72);
  v10 = (v8 + 7) >> 3;
  v11 = v7 >> 3;
  if ( a7 )
  {
    NtfsPinStream((__int64)a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  }
  else
  {
    NtfsMapStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  }
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
