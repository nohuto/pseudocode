/*
 * XREFs of NtfsFreeBitmapRun
 * Callers:
 *     NtfsDeallocateClusters
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsMapOrPinPageInBitmap
 *     NtfsRestartClearBitsInBitMap
 *     NtfsTieredLcnLength
 *     NtfsWriteLog
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  __int64 v6; // rdi
  PVOID v9; // rcx
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  bool v12; // al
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
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-98h] BYREF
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
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c7288, a1, a2, a3, *a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1504) += *a4;
  v10 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v33[1] = (__int64)v10;
    if ( v10 == (_QWORD *)(a2 + 512) )
    {
      break;
    }
    v11 = v10 - 1;
    v33[2] = (__int64)(v10 - 1);
    v33[0] = 0LL;
    do
    {
      v12 = NtfsTieredLcnLength((__int64)v9, (__int64)(v10 - 1), v6, *a4, &v30, &v31, v33);
      if ( v30 == -1 )
      {
        break;
      }
      v9 = v31;
      if ( (__int64)v31 > v11[17] )
      {
        v11[17] = v31;
      }
    }
    while ( v12 );
    v10 = (_QWORD *)*v10;
    v9 = Bcb;
  }
  if ( (a5 & 2) != 0 )
  {
    v34 = (unsigned __int64)v6;
    *((_QWORD *)&v34 + 1) = *a4;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), v9, 10, (unsigned __int64 *)&v34, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  while ( *a4 > 0 )
  {
    NtfsMapOrPinPageInBitmap((_LIST_ENTRY *)a1, a2, v6, (signed __int64 *)v26, &BitMapHeader, &Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v13, &bitmpsup_c7400, a1, &BitMapHeader, *(_QWORD *)v26, v6);
    }
    v14 = v6 - v26[0];
    v28 = v6 - v26[0];
    v15 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v26[0]));
    if ( *a4 <= v15 )
    {
      LODWORD(v15) = *(_DWORD *)a4;
    }
    v25 = v15;
    if ( RtlAreBitsSet(&BitMapHeader, v14, v15) )
    {
      v27 = __PAIR64__(v15, v14);
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        Bcb,
        22,
        &v27,
        8,
        21,
        &v27,
        8,
        *(__int64 *)v26 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      v16 = (unsigned int)v15;
      v17 = (unsigned int)v15 + *(_QWORD *)(a2 + 304);
      *(_QWORD *)(a2 + 304) = v17;
      v18 = *(_QWORD *)(a2 + 8384);
      if ( v18 < v17 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8384), v17, v18);
        v19 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6448) - *(_QWORD *)(a2 + 328);
        if ( v19 <= 0 )
        {
          v19 = 0LL;
        }
        do
        {
          v20 = *(_QWORD *)(a2 + 8424);
          v21 = v20;
          if ( v19 < v20 )
          {
            v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v19, v20);
          }
        }
        while ( v21 != v20 );
        do
        {
          v22 = *(_QWORD *)(a2 + 8432);
          v23 = v22;
          if ( v19 > v22 )
          {
            v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v19, v22);
          }
        }
        while ( v23 != v22 );
        v14 = v28;
        LODWORD(v15) = v25;
        v6 = v32;
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v14, v15);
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
  {
    CcUnpinData(v9);
  }
}
