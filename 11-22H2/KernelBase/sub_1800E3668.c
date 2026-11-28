/*
 * XREFs of sub_1800E3668 @ 0x1800E3668
 * Callers:
 *     TestQueryData @ 0x180078900 (TestQueryData.c)
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_18008A524 @ 0x18008A524 (sub_18008A524.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E38FC @ 0x1800E38FC (sub_1800E38FC.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 */

__int64 __fastcall sub_1800E3668(_RTL_SRWLOCK *a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v9; // r13
  _RTL_SRWLOCK **v10; // rax
  __int64 *v11; // r15
  _QWORD *v12; // r12
  unsigned int v13; // r8d
  _QWORD *v14; // rax
  unsigned int v15; // esi
  __int64 *v16; // r8
  void *v18; // [rsp+40h] [rbp-31h] BYREF
  _RTL_SRWLOCK *v19; // [rsp+48h] [rbp-29h] BYREF
  void *v20[2]; // [rsp+50h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-1h] BYREF
  int v23; // [rsp+78h] [rbp+7h]
  __int64 v24; // [rsp+80h] [rbp+Fh]
  __int64 v25; // [rsp+88h] [rbp+17h]
  void *v26; // [rsp+D8h] [rbp+67h] BYREF
  char v27; // [rsp+E0h] [rbp+6Fh] BYREF

  v19 = 0LL;
  v26 = 0LL;
  v18 = 0LL;
  if ( (a3 & 6) == 0 )
  {
    v9 = 0;
LABEL_7:
    v13 = *(_DWORD *)(a2 + 8);
    v11 = (__int64 *)(a2 + 72);
    v12 = (_QWORD *)(a2 + 80);
    v21 = *(_OWORD *)(a2 + 12);
    v14 = sub_1800D8B7C((__int64)a1, v20, v13, (__int64)&v21, (__int64 *)&v26, (_DWORD *)(a2 + 60));
    sub_180068138(&v18, v14);
    sub_180041AB4(v20);
    goto LABEL_8;
  }
  v9 = 1;
  v10 = sub_18006D300(a1, (_RTL_SRWLOCK **)v20);
  sub_180068278(&v19, v10);
  sub_180068324((_RTL_SRWLOCK **)v20);
  if ( !(unsigned __int8)sub_1800E5418(&unk_180384538) )
    goto LABEL_7;
  if ( (a3 & 8) == 0 )
    goto LABEL_7;
  v11 = (__int64 *)(a2 + 72);
  sub_18008A524((__int64 *)&v26, (__int64 *)(a2 + 72));
  v12 = (_QWORD *)(a2 + 80);
  sub_180068138(&v18, (_QWORD *)(a2 + 80));
  if ( !v26 )
    goto LABEL_7;
LABEL_8:
  v22 = 0LL;
  v25 = 0LL;
  v27 = 0;
  v23 = 0;
  v24 = 0LL;
  v15 = sub_1800E38FC((_DWORD)a1, a2, a3, a4, a5, (__int64)&v22, (__int64)&v27);
  if ( v9 )
  {
    if ( v27 )
    {
      v16 = &v22;
    }
    else
    {
      sub_180068168(&v18, 0LL);
      sub_18004512C((__int64 *)&v26, 0LL);
      v16 = 0LL;
    }
    sub_1800E0644((__int64)a1, a2, (__int64)v16);
  }
  else if ( v15 && (a3 & 1) != 0 )
  {
    sub_18008A524(v11, (__int64 *)&v26);
    sub_180068138(v12, &v18);
  }
  sub_180041AB4(&v18);
  if ( v26 )
    sub_1800681C8(v26);
  sub_180068324(&v19);
  return v15;
}
