/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C00D15A8
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0046728 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     NtfsTieredLcnLength @ 0x1C00D14D8 (NtfsTieredLcnLength.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D1A00 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, volatile signed __int64 *a2, __int64 a3, __int64 *a4, char a5)
{
  __int64 v6; // rsi
  PVOID v9; // rcx
  volatile signed __int64 *v10; // rdi
  volatile signed __int64 *v11; // r14
  bool v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG v15; // r14d
  __int64 v16; // rdi
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  signed __int64 v19; // rdx
  signed __int64 v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rcx
  signed __int64 v23; // rax
  PVOID Bcb; // [rsp+78h] [rbp-C0h] BYREF
  int v25; // [rsp+80h] [rbp-B8h]
  int v26[2]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-A8h] BYREF
  ULONG v28; // [rsp+98h] [rbp-A0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-88h] BYREF
  void *v31; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-78h]
  __int64 v33[3]; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-58h] BYREF

  v6 = a3;
  v32 = a3;
  *(_QWORD *)v26 = 0LL;
  BitMapHeader = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c7016, a1, a2, a3, *a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  *((_QWORD *)a2 + 188) += *a4;
  v10 = (volatile signed __int64 *)*((_QWORD *)a2 + 64);
  while ( 1 )
  {
    v33[1] = (__int64)v10;
    if ( v10 == a2 + 64 )
      break;
    v11 = v10 - 1;
    v33[2] = (__int64)(v10 - 1);
    v33[0] = 0LL;
    do
    {
      v12 = NtfsTieredLcnLength((__int64)v9, (__int64)(v10 - 1), v6, *a4, &v30, &v31, v33);
      if ( v30 == -1 )
        break;
      v9 = v31;
      if ( (__int64)v31 > *((_QWORD *)v11 + 17) )
        *((_QWORD *)v11 + 17) = v31;
    }
    while ( v12 );
    v10 = (volatile signed __int64 *)*v10;
    v9 = Bcb;
  }
  if ( (a5 & 2) != 0 )
  {
    v34 = (unsigned __int64)v6;
    *((_QWORD *)&v34 + 1) = *a4;
    NtfsWriteLog(a1, *((_QWORD *)a2 + 9), (_DWORD)v9, 10, (__int64)&v34, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  v13 = *a4;
  while ( v13 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v6, (int)v26, &BitMapHeader, (__int64)&Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v14, &bitmpsup_c7128, a1, &BitMapHeader, *(_QWORD *)v26, v6);
    }
    v15 = v6 - v26[0];
    v28 = v6 - v26[0];
    v16 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v26[0]));
    if ( *a4 <= v16 )
      LODWORD(v16) = *(_DWORD *)a4;
    v25 = v16;
    if ( RtlAreBitsSet(&BitMapHeader, v15, v16) )
    {
      v27 = __PAIR64__(v16, v15);
      NtfsWriteLog(
        a1,
        *((_QWORD *)a2 + 9),
        (_DWORD)Bcb,
        22,
        (__int64)&v27,
        8,
        21,
        (__int64)&v27,
        8,
        *(__int64 *)v26 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      *((_QWORD *)a2 + 38) += (unsigned int)v16;
      v17 = *((_QWORD *)a2 + 38);
      v18 = *((_QWORD *)a2 + 1046);
      if ( v18 < v17 )
      {
        _InterlockedCompareExchange64(a2 + 1046, v17, v18);
        v19 = *((_QWORD *)a2 + 38) - (*((__int64 *)a2 + 41) >> 8) - *((_QWORD *)a2 + 804) - *((_QWORD *)a2 + 41);
        if ( v19 <= 0 )
          v19 = 0LL;
        do
        {
          v20 = *((_QWORD *)a2 + 1051);
          v21 = v20;
          if ( v19 < v20 )
            v21 = _InterlockedCompareExchange64(a2 + 1051, v19, v20);
        }
        while ( v21 != v20 );
        do
        {
          v22 = *((_QWORD *)a2 + 1052);
          v23 = v22;
          if ( v19 > v22 )
            v23 = _InterlockedCompareExchange64(a2 + 1052, v19, v22);
        }
        while ( v23 != v22 );
        v15 = v28;
        LODWORD(v16) = v25;
        v6 = v32;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v15, (unsigned int)v16);
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v13 = *a4 - (unsigned int)v16;
    *a4 = v13;
    v6 += (unsigned int)v16;
    v32 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
