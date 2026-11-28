/*
 * XREFs of sub_1800208D8 @ 0x1800208D8
 * Callers:
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 * Callees:
 *     sub_1800048B0 @ 0x1800048B0 (sub_1800048B0.c)
 *     sub_18001DAB4 @ 0x18001DAB4 (sub_18001DAB4.c)
 *     sub_18001E3C8 @ 0x18001E3C8 (sub_18001E3C8.c)
 *     sub_180020C64 @ 0x180020C64 (sub_180020C64.c)
 *     sub_180020CB0 @ 0x180020CB0 (sub_180020CB0.c)
 *     sub_180020D18 @ 0x180020D18 (sub_180020D18.c)
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_1800240D0 @ 0x1800240D0 (sub_1800240D0.c)
 *     sub_18007A3A0 @ 0x18007A3A0 (sub_18007A3A0.c)
 *     sub_1800B0ABC @ 0x1800B0ABC (sub_1800B0ABC.c)
 */

__int64 __fastcall sub_1800208D8(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  __int64 v10; // rcx
  unsigned int v11; // r14d
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r10d
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // r10d
  __int64 v27; // r11
  __int64 v28; // r11
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  unsigned int v33; // r10d
  __int64 v34; // rcx
  __int64 v35; // rcx

  v8 = 0;
  v9 = 0;
  v11 = sub_180022D90(a2, a3, 0LL);
  v12 = 0;
  if ( v11 && (*a3 == 9 || (*(_BYTE *)(a2 + 20) & 1) != 0) )
  {
    *(_QWORD *)(a1 + 8) = &unk_18034B34C;
  }
  else
  {
    v12 = sub_180022D90(a1, a3, v11);
    if ( v12 && !v11 )
    {
      v21 = *(_DWORD *)(a1 + 20);
      v10 = *(unsigned int *)(a1 + 16);
      *(_DWORD *)(a2 + 16) = v10;
      *(_DWORD *)(a2 + 20) = v21;
    }
  }
  if ( (*a3 == 9 || !v11 && !v12) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( *a3 )
  {
    if ( *a3 == 1 )
      a3[11] = 0;
    goto LABEL_13;
  }
  if ( (a4 & 0x40000000) == 0 )
    return 2147500037LL;
  *(_DWORD *)(a2 + 28) = 0;
  if ( !*(_WORD *)sub_18002303C(v10, *(_QWORD *)(a1 + 8)) || *(_QWORD *)(a1 + 8) == v27 )
  {
    if ( (unsigned int)sub_180022FAC(a2, v26, v25) )
      goto LABEL_13;
  }
  else
  {
    if ( (unsigned int)sub_180022FAC(a1, v26, v25) )
      goto LABEL_13;
    if ( !(unsigned int)sub_180022FAC(a2, 63LL, 35LL) )
      *(_QWORD *)(a1 + 8) = v28;
    *(_DWORD *)(a1 + 20) |= 1u;
  }
  *(_DWORD *)(a2 + 20) |= 1u;
  a3[7] |= 1u;
  a3[11] = a3[7] & 8;
LABEL_13:
  if ( (a4 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a2 + 28) = 0;
  }
  sub_180020CB0(a3);
  if ( (a3[7] & 1) == 0 )
  {
    if ( (unsigned int)sub_180020C64(a2)
      && (!(unsigned int)sub_180020C64(a1)
       || (v22 = sub_18002303C(v15, *(_QWORD *)(a2 + 8)), *(_WORD *)sub_18002303C(v23, v22 + 2) == 47)
       || (v29 = sub_18002303C(v24, *(_QWORD *)(a2 + 8)), *(_WORD *)sub_18002303C(v30, v29 + 2) == 92)) )
    {
      v9 = 1;
      sub_18001DAB4(a2);
      *(_QWORD *)(a1 + 8) = &unk_18034B34C;
      v14 = 47;
    }
    else
    {
      if ( (unsigned int)sub_180020C64(a1) )
      {
        v8 = 1;
        sub_18001DAB4(a1);
      }
      v14 = 47;
    }
  }
  if ( *a3 == 9 )
  {
    if ( (unsigned int)sub_180022FAC(a2, 63LL, 0LL) )
    {
      *(_DWORD *)(a1 + 32) = 1;
      goto LABEL_24;
    }
    v16 = sub_18001E3C8(a2);
    if ( (unsigned int)sub_180022FE8(v17, *(_QWORD *)(a2 + 8)) )
    {
      *(_QWORD *)(a1 + 8) = &unk_18034B34C;
      sub_1800B0ABC(a2, a3);
      if ( (unsigned int)sub_18001E3C8(a2) )
        sub_180023F38(a3, 47LL);
      goto LABEL_24;
    }
    if ( (unsigned int)sub_180022FE8(v18, *(_QWORD *)(a1 + 8)) )
    {
      sub_1800B0ABC(a1, a3);
      if ( !v16 )
      {
        if ( !(unsigned int)sub_18001E3C8(a1) )
          goto LABEL_24;
        v31 = 47LL;
        goto LABEL_90;
      }
    }
    else
    {
      if ( !v16 )
        goto LABEL_24;
      if ( !v9 )
        goto LABEL_77;
    }
    sub_180023F38(a3, 47LL);
LABEL_77:
    *(_QWORD *)(a1 + 8) = &unk_18034B34C;
    goto LABEL_24;
  }
  if ( *a3 )
    goto LABEL_24;
  if ( (a3[7] & 1) == 0 )
  {
    if ( *(_UNKNOWN **)(a1 + 8) == &unk_18034B34C )
    {
      if ( !(unsigned int)sub_180022FAC(a2, v14, 92LL) )
        goto LABEL_24;
    }
    else if ( !(unsigned int)sub_180022FAC(a2, v14, 92LL)
           && (*(_WORD *)sub_18002303C(v34, *(_QWORD *)(a1 + 8))
            || !*(_WORD *)sub_18002303C(v35, *(_QWORD *)(a2 + 8))
            || (unsigned int)sub_180022FAC(a2, 63LL, 0LL)) )
    {
      goto LABEL_24;
    }
    if ( v11 )
      goto LABEL_24;
    v31 = v33;
LABEL_90:
    sub_180023F38(a3, v31);
    goto LABEL_24;
  }
  if ( !*(_WORD *)sub_18002303C(v13, *(_QWORD *)(a2 + 8)) )
    *(_QWORD *)(a2 + 8) = v32;
LABEL_24:
  sub_180020CB0(a3);
  if ( v8 && (unsigned int)sub_18001E3C8(a2) )
  {
    if ( !v9 )
    {
      a3[9] = a3[8];
      sub_180020CB0(a3);
    }
    goto LABEL_28;
  }
  if ( (unsigned int)sub_180020D18(a1) )
  {
    sub_1800239A4(a1, a3, 1LL);
    if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
    {
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      a3[9] = a3[8];
      sub_180020CB0(a3);
      if ( (unsigned int)sub_180020D18(a2) || !(unsigned int)sub_180022FAC(a2, 63LL, 35LL) )
      {
        if ( !(unsigned int)sub_180020D18(a2) && v11 || (sub_1800048B0(a3, 0), v11) )
          *(_DWORD *)(a2 + 28) = 0;
        v19 = 0LL;
        goto LABEL_31;
      }
    }
    sub_1800239A4(a2, a3, 0LL);
    goto LABEL_32;
  }
  if ( (unsigned int)sub_180020D18(a2) )
  {
    if ( !v9 )
    {
      a3[9] = a3[8];
      sub_180020CB0(a3);
LABEL_30:
      v19 = 1LL;
LABEL_31:
      sub_1800239A4(a2, a3, v19);
      *(_QWORD *)(a1 + 8) = &unk_18034B34C;
      goto LABEL_32;
    }
LABEL_28:
    if ( (unsigned int)sub_1800240D0(a2, 0LL) )
      *(_DWORD *)(a2 + 28) = 0;
    goto LABEL_30;
  }
LABEL_32:
  a3[2] = 0;
  a3[11] = 0;
  if ( (unsigned int)sub_180022FAC(a1, 63LL, 35LL) )
    sub_180023E48(a1, a3);
  if ( (unsigned int)sub_180022FAC(a2, 63LL, 35LL) )
    sub_180023E48(a2, a3);
  sub_18007A3A0(a3, 0LL);
  return a3[13] != 0 ? 0x8007000E : 0;
}
