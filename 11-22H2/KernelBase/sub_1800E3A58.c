/*
 * XREFs of sub_1800E3A58 @ 0x1800E3A58
 * Callers:
 *     sub_1800E3834 @ 0x1800E3834 (sub_1800E3834.c)
 * Callees:
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800E3A58(__int64 a1, __int64 a2, char a3, int a4, _OWORD *a5)
{
  char v5; // bl
  unsigned int v9; // esi
  _QWORD *p_P; // rax
  _RTL_SRWLOCK **v11; // rax
  int *v12; // r15
  int v13; // eax
  _OWORD *v14; // r14
  __int64 *v15; // rax
  __int64 v16; // rcx
  _RTL_SRWLOCK *v18[2]; // [rsp+20h] [rbp-10h] BYREF
  _RTL_SRWLOCK *v19; // [rsp+70h] [rbp+40h] BYREF
  PVOID P; // [rsp+78h] [rbp+48h] BYREF

  v5 = 0;
  v19 = 0LL;
  v9 = 1;
  if ( !(unsigned __int8)sub_1800E5418(&unk_180384538) )
  {
    v11 = sub_18006D300((_RTL_SRWLOCK *)(a2 + 72), (_RTL_SRWLOCK **)&P);
    sub_180068278(&v19, v11);
    goto LABEL_10;
  }
  if ( (a3 & 8) != 0 )
  {
    P = 0LL;
    p_P = &P;
    v5 = 1;
  }
  else
  {
    p_P = sub_18006D300((_RTL_SRWLOCK *)(a2 + 72), v18);
    v5 = 2;
  }
  sub_180068278(&v19, p_P);
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    sub_180068324(v18);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
LABEL_10:
    sub_180068324((_RTL_SRWLOCK **)&P);
  }
  v12 = (int *)(a2 + 60);
  v13 = *(_DWORD *)(a2 + 60);
  if ( (v13 & 0x100) != 0 || (a3 & 4) != 0 && *(_DWORD *)a2 > 1u )
  {
    v9 = 0;
  }
  else
  {
    if ( (a3 & 6) != 0 )
      *v12 = v13 | 0x100;
    v14 = a5;
    *a5 = *(_OWORD *)(a2 + 12);
    if ( *(_DWORD *)(a2 + 56) == a4 )
    {
      v16 = 0LL;
    }
    else
    {
      v5 |= 4u;
      v15 = (__int64 *)sub_1800E59E8(&P, *(_QWORD *)(a2 + 48), *(unsigned int *)(a2 + 40), a2 + 60);
      v16 = *v15;
      *v15 = 0LL;
    }
    *((_QWORD *)v14 + 3) = v16;
    if ( (v5 & 4) != 0 && P )
      sub_1800E7764(P);
    *((_DWORD *)v14 + 4) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v14 + 5) = *v12;
    *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v14 + 10) = *(_DWORD *)(a2 + 64);
    if ( (a3 & 1) != 0 )
      sub_180068278((_QWORD *)(a2 + 80), &v19);
  }
  sub_180068324(&v19);
  return v9;
}
