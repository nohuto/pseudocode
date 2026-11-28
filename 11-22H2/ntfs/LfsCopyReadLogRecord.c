/*
 * XREFs of LfsCopyReadLogRecord @ 0x1C01C35D4
 * Callers:
 *     LfsFindLogRecord @ 0x1C0159648 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C01B1480 (LfsReadRestartArea.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     LfsPinOrMapData @ 0x1C01594B0 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C01C248C (LfsNextLogPageOffset.c)
 */

void __fastcall LfsCopyReadLogRecord(__int64 a1, __int64 a2, char *a3, _DWORD *a4)
{
  PVOID v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  size_t v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER v14; // [rsp+58h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-48h] BYREF
  char v16; // [rsp+B0h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+B8h] [rbp+10h] BYREF
  char *v18; // [rsp+C0h] [rbp+18h]

  v8 = 0LL;
  Bcb = 0LL;
  v17 = 0LL;
  v14.QuadPart = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v14.LowPart &= *(_DWORD *)(a1 + 48);
  v9 = *(unsigned __int16 *)(a1 + 96) + (*(_DWORD *)(a1 + 44) & (8 * *(_DWORD *)a2));
  v10 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v16 = 0;
    v11 = *(_DWORD *)(a1 + 40) - v9;
    if ( v10 <= (unsigned int)v11 )
      v11 = v10;
    v10 -= v11;
    if ( v8 )
    {
      CcUnpinData(v8);
      Bcb = 0LL;
    }
    LOBYTE(v13) = 0;
    LfsPinOrMapData(a1, v14, *(_DWORD *)(a1 + 40), 0, v13, 1, &v16, (PVOID *)&v17, &Bcb, a4);
    if ( v17[1] < *(_QWORD *)a2 )
    {
      *a4 = 22;
      ExRaiseStatus(-1073741774);
    }
    memmove(a3, (char *)v17 + v9, v11);
    if ( !v10 )
      break;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v12 = v17[1];
      if ( v12 == v17[4] || *(_QWORD *)a2 > v12 )
      {
        *a4 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( (v17[2] & 1) != 0 )
    {
      *a4 = 23;
      ExRaiseStatus(-1073741774);
    }
    LfsNextLogPageOffset(a1, v14.QuadPart, (signed __int64 *)&v14, &v16);
    v9 = *(_DWORD *)(a1 + 80);
    a3 += v11;
    v18 = a3;
    v8 = Bcb;
  }
  if ( (v17[2] & 1) == 0 || (*(_DWORD *)(a1 + 428) & 8) != 0 && *(_QWORD *)a2 > v17[4] )
  {
    *a4 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
