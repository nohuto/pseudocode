/*
 * XREFs of sub_1C00345C4 @ 0x1C00345C4
 * Callers:
 *     sub_1C00338CC @ 0x1C00338CC (sub_1C00338CC.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C00345C4(__int64 a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r14
  int *v4; // rbx
  _BYTE *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rbp
  unsigned int *v16; // r10
  __int64 v17; // rcx
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rdx
  _BYTE *v22; // rdx
  __int16 v23; // bp
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  bool v33; // zf
  __int64 v34; // r8
  __int64 v35; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_DWORD *)(v3 + 1320);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1397051975;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = a2;
  }
  sub_1C001FA40((char *)v4, 0, 0xE0uLL);
  *((_QWORD *)v4 + 22) = a1;
  *((_QWORD *)v4 + 23) = *(_QWORD *)(v3 + 1024);
  *((_QWORD *)v4 + 24) = *(_QWORD *)(v3 + 1032);
  *((_BYTE *)v4 + 200) = *(_BYTE *)(v3 + 1360);
  if ( (v11 & 0x100) != 0 )
    goto LABEL_47;
  if ( !a2 )
  {
LABEL_5:
    result = 3221225626LL;
    goto LABEL_48;
  }
  v14 = *(_QWORD *)(a1 + 64);
  v15 = a2 + 12;
  v16 = (unsigned int *)(v15 + 4);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 1936028263;
    *(_QWORD *)(v17 + 8) = *v16;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = v15;
  }
  v18 = *v16;
  v19 = 0;
  if ( *v16 )
  {
    do
    {
      v20 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1416848754;
        *(_QWORD *)(v21 + 8) = v19;
        *(_QWORD *)(v21 + 16) = *(unsigned __int8 *)(v15 + 20LL * v19 + 8);
        *(_QWORD *)(v21 + 24) = 0LL;
        v18 = *v16;
      }
      v22 = (_BYTE *)(v15 + 8 + 20LL * v19);
      switch ( *v22 )
      {
        case 1:
          if ( !v8 )
            v8 = v15 + 8 + 20LL * v19;
          break;
        case 2:
          if ( !v9 )
            v9 = v15 + 8 + 20LL * v19;
          break;
        case 3:
          if ( v7 )
            v22 = v7;
          v7 = v22;
          break;
      }
      ++v19;
    }
    while ( v19 < v18 );
    v4 = a3;
  }
  if ( (v11 & 2) != 0 && (v11 & 4) != 0 )
  {
    result = 3221225473LL;
    goto LABEL_48;
  }
  if ( v8 && (v11 & 2) != 0 )
  {
    v23 = *(_WORD *)(v8 + 2) & 1;
    v24 = *(_QWORD *)(v8 + 4);
    v4[12] = *(_DWORD *)(v8 + 12);
    if ( !v23 )
      v24 = MmMapIoSpaceEx(v24, *(unsigned int *)(v8 + 12), 516LL);
    *((_QWORD *)v4 + 5) = v24;
    if ( !v24 )
    {
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_QWORD *)(v26 + 24) = -1LL;
        *(_DWORD *)v26 = 1869180230;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = 0LL;
      }
      goto LABEL_5;
    }
    v27 = *v4;
    if ( v23 )
      v28 = v27 | 1;
    else
      v28 = v27 | 2;
    *v4 = v28;
  }
  if ( !v7 || (v11 & 4) == 0 )
  {
LABEL_44:
    if ( v9 && (v11 & 1) != 0 )
    {
      *v4 |= 4u;
      *((_QWORD *)v4 + 2) = *(_QWORD *)(v9 + 12);
      *((_BYTE *)v4 + 12) = *(_BYTE *)(v9 + 4);
      v4[2] = *(_DWORD *)(v9 + 8);
      *((_BYTE *)v4 + 24) = 0;
      *((_QWORD *)v4 + 4) = 0LL;
      v33 = *(_BYTE *)(v9 + 1) == 3;
      v4[7] = 0;
      *((_BYTE *)v4 + 24) = v33;
      v4[7] = *(_WORD *)(v9 + 2) == 1;
    }
LABEL_47:
    result = 0LL;
    goto LABEL_48;
  }
  v29 = *(_QWORD *)(v7 + 4);
  v4[12] = *((_DWORD *)v7 + 3);
  v30 = MmMapIoSpaceEx(v29, *((unsigned int *)v7 + 3), 516LL);
  *((_QWORD *)v4 + 5) = v30;
  if ( v30 )
  {
    *v4 |= 8u;
    goto LABEL_44;
  }
  v31 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_QWORD *)(v32 + 24) = -1LL;
    *(_DWORD *)v32 = 1919774022;
    *(_QWORD *)(v32 + 8) = 0LL;
    *(_QWORD *)(v32 + 16) = 0LL;
  }
  result = 3221225587LL;
LABEL_48:
  v34 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v34 + 40) )
  {
    v35 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_DWORD *)v35 = 1683182151;
    *(_QWORD *)(v35 + 8) = 0LL;
    *(_QWORD *)(v35 + 16) = 0LL;
    *(_QWORD *)(v35 + 24) = (int)result;
  }
  return result;
}
