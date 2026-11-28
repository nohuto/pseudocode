/*
 * XREFs of LfsCopyReadLogRecord @ 0x1C01B359C
 * Callers:
 *     LfsFindLogRecord @ 0x1C0183D38 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C019D0BC (LfsReadRestartArea.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C01B5724 (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  ULONG v11; // r8d
  size_t v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER v15; // [rsp+58h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+B0h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+B8h] [rbp+10h] BYREF
  char *v19; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v18 = 0LL;
  v15.QuadPart = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v15.LowPart &= *(_DWORD *)(a1 + 48);
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v17 = 0;
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11 - v9;
    if ( v10 <= (unsigned int)v12 )
      v12 = v10;
    v10 -= v12;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
      v11 = *(_DWORD *)(a1 + 40);
    }
    LOBYTE(v14) = 0;
    LfsPinOrMapData(a1, v15, v11, 0, v14, 1, &v17, (PVOID *)&v18, &Bcb, a4);
    if ( v18[1] < *(_QWORD *)a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (char *)v18 + v9, v12);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v13 = v18[1];
      if ( v13 == v18[4] || *(_QWORD *)a2 > v13 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (v18[2] & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsNextLogPageOffset)(
      a1,
      (LARGE_INTEGER)v15.QuadPart,
      &v15,
      &v17);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v12;
    v19 = a3;
    v8 = Bcb;
  }
  if ( (v18[2] & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *(_QWORD *)a2 > v18[4] )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
