/*
 * XREFs of ?createrec@EPATHOBJ@@IEAAHPEAVEXFORMOBJ@@PEAU_PATHDATAL@@PEAU_POINTFIX@@@Z
 * Callers:
 *     ?addpoints@EPATHOBJ@@IEAAHPEAVEXFORMOBJ@@PEAU_PATHDATAL@@@Z
 *     ?bAppend@EPATHOBJ@@QEAAHPEAV1@PEAU_POINTFIX@@@Z
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJ@@QEAAHAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 *     ?reinit@EPATHOBJ@@IEAAXXZ
 *     ?ssizet_add_to_sizet@?$umptr@U_POINTL@@@@SA_N_K_JPEA_K@Z
 *     ?vInclude@ERECTFX@@QEAAXAEAU_POINTFIX@@@Z
 *     ?vOffsetPoints@@YAXPEAU_POINTFIX@@AEAV?$umptr_r@U_POINTL@@@@IJJ@Z
 *     EngSetLastError
 *     newpathalloc
 */

__int64 __fastcall EPATHOBJ::createrec(__int64 this, struct EXFORMOBJ *a2, __int64 a3, struct _POINTFIX *a4)
{
  __int64 v4; // r10
  struct _PATHDATAL *v5; // rdi
  struct EXFORMOBJ *v7; // r11
  EPATHOBJ *v8; // rbx
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  int v11; // r9d
  unsigned int v12; // r15d
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // rsi
  unsigned int v16; // ebp
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // r10
  struct _POINTFIX *v22; // rdx
  __int64 v23; // rcx
  struct _POINTFIX *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  _QWORD *v27; // rcx
  unsigned __int64 v28; // [rsp+70h] [rbp+8h] BYREF
  struct EXFORMOBJ *v29; // [rsp+78h] [rbp+10h]

  v29 = a2;
  v4 = *(_QWORD *)(this + 8);
  v5 = (struct _PATHDATAL *)a3;
  LODWORD(a3) = 0;
  v7 = a2;
  v8 = (EPATHOBJ *)this;
  v9 = *(_QWORD *)(v4 + 24);
  if ( v9 )
  {
    this = *(_QWORD *)(v9 + 8) + 24LL;
    v10 = v9 + *(unsigned int *)(v9 + 16);
    if ( v10 > this )
    {
      a3 = (__int64)(v10 - this) >> 3;
    }
  }
  v11 = *((_DWORD *)v5 + 8);
  v12 = *(_DWORD *)(v4 + 80) & 1;
  if ( (v11 & 0x10) != 0 && (_DWORD)a3 )
  {
    this = ((unsigned int)a3 - v12) % 3;
    LODWORD(a3) = 3 * (((unsigned int)a3 - v12) / 3) + v12;
  }
  if ( (unsigned int)a3 < v12 + *((_DWORD *)v5 + 9) && (unsigned int)a3 < 8 )
  {
    v13 = newpathalloc(this);
    v9 = v13;
    if ( !v13 )
    {
      EngSetLastError(8u);
LABEL_11:
      EPATHOBJ::reinit(v8);
      return 0LL;
    }
    v7 = v29;
    *(_QWORD *)v13 = *(_QWORD *)(*((_QWORD *)v8 + 1) + 24LL);
    *(_QWORD *)(*((_QWORD *)v8 + 1) + 24LL) = v13;
    v11 = *((_DWORD *)v5 + 8);
    LODWORD(a3) = (unsigned int)(*(_DWORD *)(v13 + 16) - *(_DWORD *)(v13 + 8) + v13 - 24) >> 3;
    if ( (v11 & 0x10) != 0 )
    {
      LODWORD(a3) = a3 - (((unsigned int)(*(_DWORD *)(v13 + 16) - *(_DWORD *)(v13 + 8) + v13 - 24) >> 3) - v12) % 3;
    }
  }
  v15 = *(_QWORD *)(v9 + 8);
  v16 = v12 + *((_DWORD *)v5 + 9);
  if ( (unsigned int)a3 <= v16 )
  {
    v16 = a3;
  }
  v17 = v11 | 2;
  *(_QWORD *)v15 = 0LL;
  *(_DWORD *)(v15 + 16) = v17;
  *(_DWORD *)(v15 + 20) = v16;
  *(_QWORD *)(v15 + 8) = *(_QWORD *)(*((_QWORD *)v8 + 1) + 40LL);
  v18 = *((_QWORD *)v8 + 1);
  if ( v12 )
  {
    --v16;
    *(_QWORD *)(v15 + 24) = *(_QWORD *)(v18 + 64);
    *(_DWORD *)(v15 + 16) = v17 | *(_DWORD *)(*((_QWORD *)v8 + 1) + 80LL) & 5;
    *(_DWORD *)(*((_QWORD *)v8 + 1) + 80LL) &= 0xFFFFFFFA;
  }
  else
  {
    v19 = *(_QWORD *)(v18 + 40);
    if ( v19 )
    {
      *(_DWORD *)(v19 + 16) &= ~2u;
    }
  }
  if ( a4 )
  {
    vOffsetPoints(v15 + 8 * (v12 + 3LL), (__int64)v5, v16, a4->x, a4->y);
  }
  else if ( v7 )
  {
    EXFORMOBJ::bXformRound((__int64)v7, v5, (unsigned int *)(v15 + 8 * (v12 + 3LL)), v16);
  }
  else
  {
    umptr_r<_POINTL>::read<_POINTFIX>((__int64)v5, (void *)(v15 + 8 * (v12 + 3LL)), v16);
  }
  if ( *((_BYTE *)v5 + 25) || *((_BYTE *)v5 + 24) )
  {
    goto LABEL_11;
  }
  *((_DWORD *)v5 + 9) -= v16;
  v20 = *((_QWORD *)v5 + 2);
  v28 = 0LL;
  if ( umptr<_POINTL>::ssizet_add_to_sizet(v20, v16, (__int64 *)&v28) && v28 <= *((_QWORD *)v5 + 1) )
  {
    *((_QWORD *)v5 + 2) = v28;
  }
  else
  {
    *((_BYTE *)v5 + 24) = 1;
  }
  *((_DWORD *)v5 + 8) &= 0xFFFFFFFA;
  v22 = (struct _POINTFIX *)(v15 + 24);
  v23 = *((_QWORD *)v8 + 1);
  if ( *(_QWORD *)(v23 + 40) == v21 )
  {
    *(_DWORD *)(v23 + 56) = v22->x;
    *(_DWORD *)(*((_QWORD *)v8 + 1) + 48LL) = *(_DWORD *)(*((_QWORD *)v8 + 1) + 56LL);
    *(_DWORD *)(*((_QWORD *)v8 + 1) + 60LL) = *(_DWORD *)(v15 + 28);
    *(_DWORD *)(*((_QWORD *)v8 + 1) + 52LL) = *(_DWORD *)(*((_QWORD *)v8 + 1) + 60LL);
  }
  if ( v12 + v16 )
  {
    do
    {
      ERECTFX::vInclude((ERECTFX *)(*((_QWORD *)v8 + 1) + 48LL), v22);
      v22 = v24 + 1;
    }
    while ( v25 != 1 );
  }
  v26 = *((_QWORD *)v8 + 1);
  v27 = *(_QWORD **)(v26 + 40);
  if ( v27 )
  {
    *v27 = v15;
    *(_QWORD *)(*((_QWORD *)v8 + 1) + 40LL) = v15;
  }
  else
  {
    *(_QWORD *)(v26 + 40) = v15;
    *(_QWORD *)(*((_QWORD *)v8 + 1) + 32LL) = v15;
  }
  result = 1LL;
  *(_QWORD *)(v9 + 8) = v15 + 8 * (*(unsigned int *)(v15 + 20) + 3LL);
  return result;
}
