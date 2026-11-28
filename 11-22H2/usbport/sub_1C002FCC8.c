/*
 * XREFs of sub_1C002FCC8 @ 0x1C002FCC8
 * Callers:
 *     sub_1C002F6F0 @ 0x1C002F6F0 (sub_1C002F6F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001E6DC @ 0x1C001E6DC (sub_1C001E6DC.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 *     sub_1C002F45C @ 0x1C002F45C (sub_1C002F45C.c)
 */

__int64 __fastcall sub_1C002FCC8(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  ULONG_PTR v4; // rsi
  __int64 v9; // r8
  char v10; // bp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v20; // rdx
  signed __int32 v21; // eax
  int *v22; // r15
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-48h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F445052u);
  if ( a3 )
  {
    v10 = sub_1C001E6DC(a1, (__int64)a3, v9, a4, v28, 1430864455, 0);
    if ( !v10 )
      return 3221225485LL;
  }
  else
  {
    a3 = *(int **)(v4 + 1024);
    v10 = 0;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 828990055;
    *(_QWORD *)(v12 + 8) = a1;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = a4;
  }
  sub_1C00117B0((ULONG_PTR)a3, *a3, 0x48766544u);
  v13 = *(_QWORD *)(a4 + 184);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = *(unsigned __int16 *)(v13 + 16);
  v16 = *(unsigned __int16 *)(v13 + 18);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 845767271;
    *(_QWORD *)(v17 + 8) = a1;
    *(_QWORD *)(v17 + 16) = v15;
    *(_QWORD *)(v17 + 24) = v16;
  }
  v18 = sub_1C002F45C(&BugCheckParameter2, a2, a3);
  if ( v18 >= 0 )
  {
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = _InterlockedDecrement((volatile signed __int32 *)(v20 + 24));
      v22 = (int *)BugCheckParameter2;
      v23 = *(_QWORD *)(v20 + 40) + 32LL * ((unsigned int)v21 & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v23 = 862544487;
      *(_QWORD *)(v23 + 8) = a1;
      *(_QWORD *)(v23 + 16) = v22;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    else
    {
      v22 = (int *)BugCheckParameter2;
    }
    sub_1C00117B0((ULONG_PTR)v22, *v22, 0x43737542u);
    v24 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v24 + 16) = sub_1C002EB60;
    *(_QWORD *)(v24 + 24) = sub_1C002EB40;
    *(_QWORD *)(v24 + 32) = sub_1C002EAA0;
    *(_QWORD *)(v24 + 40) = sub_1C001D220;
    *(_QWORD *)(v24 + 48) = sub_1C00019A0;
    *(_QWORD *)(v24 + 56) = sub_1C002EB80;
    *(_QWORD *)(v24 + 8) = v22;
    *(_DWORD *)v24 = 64;
    if ( (_WORD)v16 )
    {
      v25 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v25 + 64) = sub_1C002EE20;
      *(_DWORD *)v25 = 65608;
    }
    if ( (unsigned __int16)v16 >= 2u )
    {
      v26 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v26 + 72) = sub_1C00019C0;
      *(_DWORD *)v26 = 131152;
    }
    if ( (unsigned __int16)v16 >= 3u )
    {
      v27 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v27 + 80) = sub_1C002ED40;
      *(_QWORD *)(v27 + 88) = sub_1C002EE60;
      *(_DWORD *)v27 = 196704;
    }
    sub_1C002EF54((ULONG_PTR)v22, 2);
    if ( v10 )
      sub_1C001A2E0(a1, (char *)a3, a4, 0x55494247u, 0);
    return 0LL;
  }
  else
  {
    if ( v10 )
      sub_1C001A2E0(a1, (char *)a3, a4, 0x55494247u, 0);
    return (unsigned int)v18;
  }
}
