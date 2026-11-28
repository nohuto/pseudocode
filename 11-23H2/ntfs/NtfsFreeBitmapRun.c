/*
 * XREFs of NtfsFreeBitmapRun @ 0x1C014E6C4
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C00493D4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C014EB14 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C014EB88 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsTieredLcnLength @ 0x1C014F37C (NtfsTieredLcnLength.c)
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, char a5)
{
  unsigned __int64 v6; // rdi
  PVOID v9; // rcx
  __int64 *v10; // rsi
  __int64 *v11; // r14
  char v12; // al
  __int64 v13; // rcx
  ULONG v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // r13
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
  __int64 v31; // [rsp+B8h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+C0h] [rbp-78h]
  _QWORD v33[3]; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-58h] BYREF

  v6 = a3;
  v32 = a3;
  *(_QWORD *)v26 = 0LL;
  BitMapHeader = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c7288, a1, a2, a3, *a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  a2[188] += *a4;
  v10 = (__int64 *)a2[64];
  while ( 1 )
  {
    v33[1] = v10;
    if ( v10 == a2 + 64 )
      break;
    v11 = v10 - 1;
    v33[2] = v10 - 1;
    v33[0] = 0LL;
    do
    {
      v12 = NtfsTieredLcnLength((_DWORD)v9, (int)v10 - 8, v6, *a4, (__int64)&v30, (__int64)&v31, (__int64)v33);
      if ( v30 == -1 )
        break;
      LODWORD(v9) = v31;
      if ( v31 > v11[17] )
        v11[17] = v31;
    }
    while ( v12 );
    v10 = (__int64 *)*v10;
    v9 = Bcb;
  }
  if ( (a5 & 2) != 0 )
  {
    v34 = v6;
    *((_QWORD *)&v34 + 1) = *a4;
    NtfsWriteLog(a1, a2[9], v9, 10, (__int64 *)&v34, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  while ( (__int64)*a4 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v6, (int)v26, &BitMapHeader, (__int64)&Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c7400, a1, &BitMapHeader, *(_QWORD *)v26, v6);
    }
    v14 = v6 - v26[0];
    v28 = v6 - v26[0];
    v15 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v26[0]));
    if ( *a4 <= v15 )
      LODWORD(v15) = *(_DWORD *)a4;
    v25 = v15;
    if ( RtlAreBitsSet(&BitMapHeader, v14, v15) )
    {
      v27 = __PAIR64__(v15, v14);
      NtfsWriteLog(
        a1,
        a2[9],
        Bcb,
        22,
        (__int64 *)&v27,
        8,
        21,
        (__int64 *)&v27,
        8,
        *(__int64 *)v26 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      v16 = (unsigned int)v15;
      v17 = (unsigned int)v15 + a2[38];
      a2[38] = v17;
      v18 = a2[1048];
      if ( v18 < v17 )
      {
        _InterlockedCompareExchange64(a2 + 1048, v17, v18);
        v19 = a2[38] - (a2[41] >> 8) - a2[806] - a2[41];
        if ( v19 <= 0 )
          v19 = 0LL;
        do
        {
          v20 = a2[1053];
          v21 = v20;
          if ( v19 < v20 )
            v21 = _InterlockedCompareExchange64(a2 + 1053, v19, v20);
        }
        while ( v21 != v20 );
        do
        {
          v22 = a2[1054];
          v23 = v22;
          if ( v19 > v22 )
            v23 = _InterlockedCompareExchange64(a2 + 1054, v19, v22);
        }
        while ( v23 != v22 );
        v14 = v28;
        LODWORD(v15) = v25;
        v6 = v32;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v14, (unsigned int)v15);
    }
    else
    {
      v16 = (unsigned int)v15;
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    *a4 -= v16;
    v6 += v16;
    v32 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
