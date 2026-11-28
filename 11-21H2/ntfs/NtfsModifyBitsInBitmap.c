/*
 * XREFs of NtfsModifyBitsInBitmap @ 0x1C01FCC6C
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppiidd_EtwWriteTransfer @ 0x1C0047D5C (McTemplateU0ppiidd_EtwWriteTransfer.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D1A00 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01FD8FC (NtfsRestartSetBitsInBitMap.c)
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v7; // rdi
  PVOID v10; // rcx
  __int64 *v11; // r15
  int v12; // r12d
  __int64 v13; // rcx
  PVOID Bcb; // [rsp+78h] [rbp-60h] BYREF
  int v15[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v16; // [rsp+88h] [rbp-50h]
  __int64 *v17; // [rsp+90h] [rbp-48h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-40h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+8h] BYREF

  v7 = a3;
  BitMapHeader = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v15 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0ppiidd_EtwWriteTransfer(0LL, a2, a1, a2, a3, a4, a5, a6);
    v10 = Bcb;
  }
  v16 = v7;
  while ( v7 < a4 )
  {
    if ( v10 )
    {
      CcUnpinData(v10);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, v7, (signed __int64 *)v15, &BitMapHeader, (__int64)&Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c6539, a1, &BitMapHeader, *(_QWORD *)v15, v7);
    }
    LODWORD(v19) = v7 - v15[0];
    HIDWORD(v19) = 0x8000 - (v7 - v15[0]);
    if ( HIDWORD(v19) > (unsigned int)(a4 - v7) )
      HIDWORD(v19) = a4 - v7;
    if ( a6 )
    {
      v11 = &v19;
      v17 = &v19;
      v12 = 8;
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      a5,
      &v19,
      8,
      a6,
      v11,
      v12,
      *(__int64 *)v15 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    if ( a5 == 21 )
      NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v19, HIDWORD(v19));
    else
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v19, HIDWORD(v19));
    v7 = *(_QWORD *)v15 + BitMapHeader.SizeOfBitMap;
    v16 = v7;
    v10 = Bcb;
  }
  if ( v10 )
    CcUnpinData(v10);
}
