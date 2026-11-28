/*
 * XREFs of NtfsReduceMftZone @ 0x1C01FD294
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  char v4; // r13
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rdi
  ULONG SizeOfBitMap; // ecx
  signed __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rdi
  ULONG v14; // ecx
  signed __int64 v15; // r15
  unsigned int v16; // ecx
  signed __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // [rsp+48h] [rbp-60h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  signed __int64 v23; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v23 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  if ( *(__int64 *)(a2 + 304) < 1024 )
    return 0;
  v6 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(a2 + 1496) <= v6 )
    v6 = *(_QWORD *)(a2 + 1496);
  v7 = 0LL;
  v8 = *(_QWORD *)(a2 + 1488);
  v24 = v8;
  while ( v8 < v6 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(v3, a2, v8, &v23, &BitMapHeader, (__int64)&Bcb, 0);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    v10 = v23;
    if ( v23 + BitMapHeader.SizeOfBitMap > v6 )
    {
      SizeOfBitMap = v6 - v23;
      BitMapHeader.SizeOfBitMap = v6 - v23;
    }
    if ( v23 != v8 )
    {
      BitMapHeader.SizeOfBitMap = v23 - v8 + SizeOfBitMap;
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v8 - v23) >> 3));
      v10 = v8;
      v23 = v8;
    }
    v7 += RtlNumberOfClearBits(&BitMapHeader);
    v8 = v10 + BitMapHeader.SizeOfBitMap;
    v24 = v8;
    v3 = a1;
  }
  if ( v7 >= 1024 )
  {
    v11 = v7 >> 1;
    v12 = 0LL;
    v19 = 0LL;
    v13 = *(_QWORD *)(a2 + 1488);
    v24 = v13;
    while ( v13 < v6 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapOrPinPageInBitmap(a1, a2, v13, &v23, &BitMapHeader, (__int64)&Bcb, 0);
      v14 = BitMapHeader.SizeOfBitMap;
      v15 = v23;
      if ( v23 + BitMapHeader.SizeOfBitMap > v6 )
      {
        v14 = v6 - v23;
        BitMapHeader.SizeOfBitMap = v6 - v23;
      }
      if ( v23 != v13 )
      {
        BitMapHeader.SizeOfBitMap = v23 - v13 + v14;
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v13 - v23) >> 3));
        v15 = v13;
        v23 = v13;
      }
      v19 += RtlNumberOfClearBits(&BitMapHeader);
      if ( v19 >= v11 )
      {
        v16 = 0;
        v4 = 1;
        while ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, v16) || ++v12 != v11 )
          ++v16;
        v17 = (v16 + v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        *(_QWORD *)(a2 + 1496) = v17;
        v18 = *(_QWORD *)(a2 + 296);
        if ( v17 > v18 )
          *(_QWORD *)(a2 + 1496) = (v18 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v18 >> 4 > *(_QWORD *)(a2 + 304) )
          SetFlagInterlocked((unsigned int *)(a2 + 4), 0x4000u);
        break;
      }
      v13 = v15 + BitMapHeader.SizeOfBitMap;
      v24 = v13;
      v12 = v19;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v4;
}
