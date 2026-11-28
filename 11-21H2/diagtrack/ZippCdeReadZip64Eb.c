/*
 * XREFs of ZippCdeReadZip64Eb @ 0x180309F2C
 * Callers:
 *     ZipCdeRead @ 0x18030934C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     ZippCdeReadEbh @ 0x180309CF0 (ZippCdeReadEbh.c)
 */

__int64 __fastcall ZippCdeReadZip64Eb(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        int a6,
        __int16 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  __int64 v10; // rbp
  unsigned __int16 v11; // bx
  int Ebh; // eax
  int v13; // edx
  unsigned __int16 v14; // bx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // r10d

  v8 = a3;
  v10 = a1;
  if ( !a1 || !a2 || !a8 )
  {
    v20 = -2147024809;
    goto LABEL_26;
  }
  if ( a3 >= a2 || (a1 = a2 - (unsigned int)a3, (int)a1 < 4) )
  {
    v20 = -2147483637;
LABEL_26:
    v13 = v20;
    goto LABEL_27;
  }
  v11 = a2 - a3;
  Ebh = ZippCdeReadEbh(v10, a2, a3, (_WORD *)a8);
  if ( Ebh < 0 )
  {
    v13 = Ebh;
LABEL_27:
    LogErrorFxn(a1, v13);
    return v19;
  }
  if ( v11 < *(_WORD *)(a8 + 2) )
  {
LABEL_9:
    v13 = -2147024883;
    goto LABEL_27;
  }
  a1 = v8 + v10 + 4;
  v14 = v11 - 4;
  if ( a4 == -1 )
  {
    if ( v14 < 8u )
      goto LABEL_9;
    v15 = *(_QWORD *)a1;
    a1 += 8LL;
    *(_DWORD *)(a8 + 36) |= 1u;
    v14 -= 8;
    *(_QWORD *)(a8 + 8) = v15;
  }
  if ( a5 == -1 )
  {
    if ( v14 < 8u )
      goto LABEL_9;
    v16 = *(_QWORD *)a1;
    a1 += 8LL;
    *(_DWORD *)(a8 + 36) |= 2u;
    v14 -= 8;
    *(_QWORD *)(a8 + 16) = v16;
  }
  if ( a6 == -1 )
  {
    if ( v14 < 8u )
      goto LABEL_9;
    v17 = *(_QWORD *)a1;
    a1 += 8LL;
    *(_DWORD *)(a8 + 36) |= 4u;
    v14 -= 8;
    *(_QWORD *)(a8 + 24) = v17;
  }
  if ( a7 == -1 )
  {
    if ( v14 < 4u )
      goto LABEL_9;
    v18 = *(_DWORD *)a1;
    *(_DWORD *)(a8 + 36) |= 8u;
    v14 -= 4;
    *(_DWORD *)(a8 + 32) = v18;
  }
  if ( v14 )
    goto LABEL_9;
  return 0;
}
