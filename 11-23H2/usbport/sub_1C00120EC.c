/*
 * XREFs of sub_1C00120EC @ 0x1C00120EC
 * Callers:
 *     sub_1C00172D0 @ 0x1C00172D0 (sub_1C00172D0.c)
 *     sub_1C0019F00 @ 0x1C0019F00 (sub_1C0019F00.c)
 * Callees:
 *     sub_1C00112F0 @ 0x1C00112F0 (sub_1C00112F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 *     sub_1C0012550 @ 0x1C0012550 (sub_1C0012550.c)
 *     sub_1C0012760 @ 0x1C0012760 (sub_1C0012760.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 */

__int64 **__fastcall sub_1C00120EC(_QWORD *Object)
{
  int *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 **v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 **result; // rax
  __int64 v17; // rdx
  __int64 *v18; // rsi
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rcx
  __int64 *v27; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v28; // [rsp+38h] [rbp-8h]
  char v29; // [rsp+70h] [rbp+30h] BYREF

  v1 = (int *)Object[8];
  v29 = 0;
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  sub_1C0012430(Object, &v29);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 828793704;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v5 = Object[8];
  v28 = &v27;
  v6 = (__int64 **)(v1 + 1148);
  v27 = (__int64 *)&v27;
  v7 = *v6;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v8 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v8 = 1046897512;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = v7;
    *(_QWORD *)(v8 + 24) = v6;
  }
  while ( 1 )
  {
    v11 = Object[8];
    if ( v7 == (__int64 *)v6 )
      break;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 845570920;
      *(_QWORD *)(v12 + 8) = v7;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = v7 + 73;
    if ( (int)sub_1C0012550((_DWORD)Object, (_DWORD)v7, (int)v7 + 584, (_DWORD)v7, 1667649605) >= 0 )
    {
      if ( (v7[4] & 2) != 0 )
      {
        v14 = *v13;
        *v13 = 0LL;
        sub_1C0012760(Object, v14);
      }
      else
      {
        v9 = v7 + 43;
        if ( *((_DWORD *)v7 + 108) == 2 )
        {
          v10 = v28;
          if ( *v28 != (__int64 *)&v27 )
            goto LABEL_29;
          v7[44] = (__int64)v28;
          *v9 = (__int64)&v27;
          *v10 = v9;
          v28 = (__int64 **)(v7 + 43);
        }
        else
        {
          v26 = v27;
          if ( (__int64 **)v27[1] != &v27 )
LABEL_29:
            __fastfail(3u);
          *v9 = (__int64)v27;
          v7[44] = (__int64)&v27;
          v26[1] = (__int64)v9;
          v27 = v7 + 43;
        }
      }
    }
    v7 = (__int64 *)*v7;
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v15 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v15 = 1013343080;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v11) = v29;
    sub_1C00123F0(Object, v11);
    result = &v27;
    if ( v27 == (__int64 *)&v27 )
      return result;
    sub_1C0012430(Object, &v29);
    v18 = v27;
    if ( (__int64 **)v27[1] != &v27 )
      goto LABEL_29;
    v19 = (__int64 *)*v27;
    if ( *(__int64 **)(*v27 + 8) != v27 )
      goto LABEL_29;
    LOBYTE(v17) = v29;
    v27 = (__int64 *)*v27;
    v19[1] = (__int64)&v27;
    sub_1C00123F0(Object, v17);
    v20 = Object[8];
    v21 = v18 - 43;
    if ( *(_QWORD *)(v20 + 40) )
    {
      v22 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v22 = 862348136;
      *(_QWORD *)(v22 + 8) = v21;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    sub_1C00117B0((ULONG_PTR)(v18 - 43), *((_DWORD *)v21 + 4), 0x50456368u);
    if ( (unsigned int)sub_1C00112F0((__int64)Object, (ULONG_PTR)(v18 - 43), 5u, 2) != 7 )
    {
      sub_1C0013CB4(Object, (_DWORD)v18 - 344);
      v23 = Object[8];
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 879125352;
        *(_QWORD *)(v24 + 8) = v21;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = 0LL;
      }
    }
    sub_1C0012430(Object, &v29);
    v25 = v21[73];
    v21[73] = 0LL;
    v21[44] = 0LL;
    *v18 = 0LL;
    sub_1C0012760(Object, v25);
  }
}
