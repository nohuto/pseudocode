/*
 * XREFs of sub_1800E3224 @ 0x1800E3224
 * Callers:
 *     TestOpen @ 0x180085760 (TestOpen.c)
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_18008A524 @ 0x18008A524 (sub_18008A524.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D6CD0 @ 0x1800D6CD0 (sub_1800D6CD0.c)
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 *     sub_1800D83F4 @ 0x1800D83F4 (sub_1800D83F4.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800D9690 @ 0x1800D9690 (sub_1800D9690.c)
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E659C @ 0x1800E659C (sub_1800E659C.c)
 */

__int64 __fastcall sub_1800E3224(_RTL_SRWLOCK *a1, unsigned __int32 a2, int a3, __int128 *a4, __int64 a5)
{
  __int64 v5; // rsi
  __int128 v8; // xmm6
  __int64 Ptr; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  int *v14; // rbx
  char v15; // r8
  void *v17; // [rsp+40h] [rbp-99h] BYREF
  __int128 v18; // [rsp+48h] [rbp-91h] BYREF
  __int128 v19; // [rsp+58h] [rbp-81h] BYREF
  __int128 v20; // [rsp+68h] [rbp-71h] BYREF
  int v21; // [rsp+78h] [rbp-61h] BYREF
  __int16 v22; // [rsp+7Ch] [rbp-5Dh]
  unsigned __int32 v23; // [rsp+80h] [rbp-59h]
  __int128 v24; // [rsp+84h] [rbp-55h]
  __int64 v25; // [rsp+98h] [rbp-41h]
  int v26; // [rsp+A0h] [rbp-39h]
  __int64 v27; // [rsp+A8h] [rbp-31h]
  __int64 v28; // [rsp+B0h] [rbp-29h]
  int v29; // [rsp+B8h] [rbp-21h]
  __int64 v30; // [rsp+C0h] [rbp-19h]
  __int64 v31; // [rsp+C8h] [rbp-11h]
  int v32; // [rsp+D0h] [rbp-9h]

  v5 = 0LL;
  if ( a4 )
  {
    v20 = *a4;
    v8 = v20;
    v19 = v20;
  }
  else
  {
    v20 = 0LL;
    v19 = 0LL;
    if ( !sub_1800D9690((__int64)a1, a2, &v19) )
      return 0LL;
    v8 = v19;
  }
  sub_18006D300(a1, (_RTL_SRWLOCK **)&v20);
  Ptr = (__int64)a1[1].Ptr;
  v11 = Ptr + 8 * (__int64)a1[3].Ptr;
  if ( Ptr == v11 )
  {
LABEL_10:
    v13 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v12 = *(_QWORD *)Ptr;
      if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == a2 && *(_OWORD *)(v12 + 12) == v19 )
        break;
      Ptr += 8LL;
      if ( Ptr == v11 )
        goto LABEL_10;
    }
    v13 = *(_QWORD *)Ptr;
    if ( v12 && (*(_DWORD *)(v12 + 60) & 0x100) != 0 )
    {
      sub_180068324((_RTL_SRWLOCK **)&v20);
      return 0LL;
    }
  }
  v21 = 0;
  v14 = &v21;
  v22 = 2;
  if ( v13 )
    v14 = (int *)v13;
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  v24 = v8;
  v23 = a2;
  v17 = 0LL;
  v18 = v8;
  sub_1800D8B7C(Ptr, &v19, a2, (__int64)&v18, (__int64 *)&v17, v14 + 15);
  v15 = (v13 == 0) | 2;
  if ( (a3 & 1) == 0 )
    v15 = v13 == 0;
  if ( sub_1800DFFEC((__int64)a1, (__int64)v14, v15, 0LL, 0LL) )
  {
    if ( !v13 )
    {
      sub_1800D6CD0(&v18, (__int64)&v21);
      v13 = v18;
      sub_1800E659C(&a1[1], &v18);
      *(_BYTE *)(v13 + 5) = 1;
      sub_1800D82F0(&v18);
    }
    ++*(_DWORD *)v13;
    *(_OWORD *)a5 = *(_OWORD *)(v13 + 12);
    *(_QWORD *)(a5 + 32) = *(_QWORD *)(v13 + 32);
    *(_DWORD *)(a5 + 40) = *(_DWORD *)(v13 + 64);
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a5 + 16) = *(_DWORD *)(v13 + 56);
      sub_1800E59E8(&v18, *(_QWORD *)(v13 + 48), *(unsigned int *)(v13 + 40), v13 + 60);
      *(_QWORD *)(a5 + 24) = v18;
      sub_18008A524((__int64 *)(v13 + 72), (__int64 *)&v17);
      sub_180068138((_QWORD *)(v13 + 80), &v19);
    }
    *(_DWORD *)(a5 + 20) = *(_DWORD *)(v13 + 60);
    if ( (unsigned __int8)sub_1800E5418(&unk_180384538) && (a3 & 0x200000) != 0 )
      *(_DWORD *)(a5 + 44) = *(_DWORD *)(v13 + 40);
    sub_180041AB4((void **)&v19);
    if ( v17 )
      sub_1800681C8(v17);
    v5 = v13;
  }
  else
  {
    sub_180041AB4((void **)&v19);
    if ( v17 )
      sub_1800681C8(v17);
  }
  sub_1800D83F4((__int64)&v21);
  sub_180068324((_RTL_SRWLOCK **)&v20);
  return v5;
}
