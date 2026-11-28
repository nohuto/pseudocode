/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C014EAC8
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C014E604 (NtfsFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154170 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0194F58 (NtfsFindFreeBitmapRun.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1C02063B4 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C02069EC (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C02070C0 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C014EF14 (NtfsMapStream.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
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
    v8 = *(_DWORD *)(a2 + 296) - v7;
  v9 = *(_QWORD *)(a2 + 72);
  v10 = (v8 + 7) >> 3;
  v11 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  else
    NtfsMapStream(a1, v9, v11, v10, a6, &BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
