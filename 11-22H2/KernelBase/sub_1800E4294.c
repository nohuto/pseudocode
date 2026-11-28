/*
 * XREFs of sub_1800E4294 @ 0x1800E4294
 * Callers:
 *     TestUnlockData @ 0x18007A2D0 (TestUnlockData.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_1800682A8 @ 0x1800682A8 (sub_1800682A8.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

void __fastcall sub_1800E4294(void *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  _RTL_SRWLOCK *v5; // r13
  _DWORD *v6; // r15
  __int64 v7; // rbp
  char v10; // si
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int128 v13; // xmm0
  _RTL_SRWLOCK **Ptr; // rsi
  _RTL_SRWLOCK **v15; // r14
  _RTL_SRWLOCK **v16; // r12
  bool v17; // cf
  _RTL_SRWLOCK *v18[9]; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v20; // [rsp+78h] [rbp+10h] BYREF

  P = a1;
  v5 = (_RTL_SRWLOCK *)qword_180383D60;
  v6 = (_DWORD *)(a2 + 60);
  v7 = a5;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v12 = 0LL;
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)sub_1800E59E8(&P, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    sub_1800681E8((_QWORD *)(a2 + 48), v11);
    v12 = 0LL;
    if ( P )
      sub_1800E7764(P);
    *v6 |= 0x800u;
    v13 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_OWORD *)v7 = v13;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v7 + 20) = *v6;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 64);
  }
  P = *(PVOID *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  sub_1800682A8((_RTL_SRWLOCK **)&P, 0LL);
  if ( (a3 & 1) != 0 && v10 )
  {
    sub_18006D300(v5, v18);
    Ptr = (_RTL_SRWLOCK **)v5[1].Ptr;
    v15 = Ptr;
    v16 = &Ptr[(__int64)v5[3].Ptr];
    if ( Ptr != v16 )
    {
      while ( 1 )
      {
        if ( (HIDWORD((*v15)[7].Ptr) & 0x100) == 0 )
        {
          v17 = v12++ == -1;
          if ( !v17 && v12 != 1 )
            break;
        }
        if ( ++v15 == v16 )
          goto LABEL_19;
      }
      do
      {
        sub_18006D300(*Ptr + 9, &v20);
        if ( (HIDWORD((*v15)[7].Ptr) & 0x100) == 0 )
          HIDWORD((*Ptr)[7].Ptr) |= 0x400u;
        if ( *(PVOID *)(a2 + 12) == *(PVOID *)((char *)&(*Ptr)[1].Ptr + 4)
          && *(PVOID *)(a2 + 20) == *(PVOID *)((char *)&(*Ptr)[2].Ptr + 4) )
        {
          *(_DWORD *)(v7 + 20) = *v6;
        }
        sub_180068324(&v20);
        ++Ptr;
      }
      while ( Ptr != v16 );
    }
LABEL_19:
    sub_180068324(v18);
  }
  sub_180068324((_RTL_SRWLOCK **)&P);
}
