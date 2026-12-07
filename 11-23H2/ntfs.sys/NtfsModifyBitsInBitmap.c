/*
 * XREFs of NtfsModifyBitsInBitmap
 * Callers:
 *     NtfsChangeVolumeSize
 * Callees:
 *     McTemplateU0ppiidd_EtwWriteTransfer
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsMapOrPinPageInBitmap
 *     NtfsRestartClearBitsInBitMap
 *     NtfsRestartSetBitsInBitMap
 *     NtfsWriteLog
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v7; // rbx
  PVOID v10; // rcx
  unsigned __int64 *v11; // r14
  int v12; // r15d
  __int64 v13; // rcx
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  int v15[2]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v16; // [rsp+88h] [rbp-40h]
  unsigned __int64 *v17; // [rsp+90h] [rbp-38h]
  RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-30h] BYREF
  unsigned __int64 v19; // [rsp+D0h] [rbp+8h] BYREF

  v7 = a3;
  BitMapHeader = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v15 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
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
    NtfsMapOrPinPageInBitmap((_LIST_ENTRY *)a1, a2, v7, (signed __int64 *)v15, &BitMapHeader, &Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c6811, a1, &BitMapHeader, *(_QWORD *)v15, v7);
    }
    LODWORD(v19) = v7 - v15[0];
    HIDWORD(v19) = 0x8000 - (v7 - v15[0]);
    if ( HIDWORD(v19) > (unsigned int)(a4 - v7) )
    {
      HIDWORD(v19) = a4 - v7;
    }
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
    {
      NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v19, HIDWORD(v19));
    }
    else
    {
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v19, HIDWORD(v19));
    }
    v7 = *(_QWORD *)v15 + BitMapHeader.SizeOfBitMap;
    v16 = v7;
    v10 = Bcb;
  }
  if ( v10 )
  {
    CcUnpinData(v10);
  }
}
