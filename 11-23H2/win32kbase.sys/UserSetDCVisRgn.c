/*
 * XREFs of UserSetDCVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     _guard_dispatch_icall_nop
 *     CreateEmptyRgnPublic
 *     GreCombineRgn
 *     GreDeleteObject
 *     GreOffsetRgn
 *     GreSetRectRgn
 *     IsGetStyleWindowSupported
 */

void __fastcall UserSetDCVisRgn(struct tagDCE *a1)
{
  _DWORD *v2; // rbx
  _QWORD *v3; // rsi
  struct HOBJ__ *EmptyRgnPublic; // rsi
  int v5; // ebp
  __int64 v6; // rbp
  HRGN v7; // rcx
  int v8; // r9d
  HRGN v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( !qword_1C028DAA8 || (int)qword_1C028DAA8() < 0 )
  {
    v2 = (_DWORD *)((char *)a1 + 64);
    v3 = (_QWORD *)((char *)a1 + 16);
LABEL_12:
    *v2 |= 0x10000000u;
    goto LABEL_6;
  }
  v2 = (_DWORD *)((char *)a1 + 64);
  v3 = (_QWORD *)((char *)a1 + 16);
  if ( !qword_1C028DAB0
    || !(unsigned int)qword_1C028DAB0(&v9, *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3), *((unsigned int *)a1 + 16)) )
  {
    goto LABEL_12;
  }
  *v2 &= ~0x10000000u;
LABEL_6:
  if ( *((_QWORD *)a1 + 6) > 2uLL
    && (int)IsGetStyleWindowSupported() >= 0
    && qword_1C028DAC0
    && (v6 = qword_1C028DAC0(*v3, 2848LL)) != 0 )
  {
    EmptyRgnPublic = CreateEmptyRgnPublic();
    GreCombineRgn((HRGN)EmptyRgnPublic, *((HRGN *)a1 + 6), 0LL, 5);
    GreOffsetRgn(EmptyRgnPublic, *(_DWORD *)(*(_QWORD *)(v6 + 40) + 88LL), *(_DWORD *)(*(_QWORD *)(v6 + 40) + 92LL));
    v5 = 1;
    v2 = (_DWORD *)((char *)a1 + 64);
  }
  else
  {
    EmptyRgnPublic = (struct HOBJ__ *)*((_QWORD *)a1 + 6);
    v5 = 0;
  }
  if ( (*v2 & 0x80u) != 0 )
  {
    v7 = v9;
    if ( EmptyRgnPublic )
    {
      v8 = 1;
LABEL_19:
      GreCombineRgn(v7, v7, (HRGN)EmptyRgnPublic, v8);
      goto LABEL_10;
    }
  }
  else
  {
    if ( (*v2 & 0x40) == 0 )
    {
      goto LABEL_10;
    }
    v7 = v9;
    if ( EmptyRgnPublic != (struct HOBJ__ *)1 )
    {
      v8 = 4;
      goto LABEL_19;
    }
  }
  GreSetRectRgn((struct HOBJ__ *)v7, gZero.LowPart, gZero.HighPart, 0, 0);
LABEL_10:
  ResetOrg(v9, a1, 1);
  if ( v5 )
  {
    GreDeleteObject(EmptyRgnPublic);
  }
}
