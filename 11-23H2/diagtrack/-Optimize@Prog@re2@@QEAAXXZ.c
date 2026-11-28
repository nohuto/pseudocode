/*
 * XREFs of ?Optimize@Prog@re2@@QEAAXXZ @ 0x1802D8418
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802C9A4C (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x1802CF250 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802CF408 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     re2::IsMatch @ 0x1802D7BB8 (re2--IsMatch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Prog::Optimize(re2::Prog *this)
{
  int v2; // eax
  unsigned int v3; // r8d
  int *v4; // rbx
  int *i; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned int j; // ecx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  signed int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int *v16; // rsi
  int *k; // rcx
  __int64 v18; // r13
  __int64 v19; // rdi
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r12
  __int64 v24; // r15
  _DWORD v25[8]; // [rsp+20h] [rbp-30h] BYREF
  int *v26; // [rsp+40h] [rbp-10h]

  re2::SparseSetT<void>::SparseSetT<void>(v25, *((_DWORD *)this + 4));
  v2 = 0;
  v25[0] = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
  {
    re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v3);
    v2 = v25[0];
  }
  v4 = v26;
  for ( i = &v26[v2]; v4 != i; i = &v26[v25[0]] )
  {
    v6 = *((_QWORD *)this + 13);
    v7 = *v4;
    for ( j = *(_DWORD *)(v6 + 8 * v7); ; j = *(_DWORD *)(v6 + 8 * v9) )
    {
      v9 = j >> 4;
      if ( !(_DWORD)v9 || (*(_BYTE *)(v6 + 8 * v9) & 7) != 6 )
        break;
    }
    v10 = *(_DWORD *)(v6 + 8 * v7) & 7 | (8 * ((2 * v9) | (*(_DWORD *)(v6 + 8 * v7) >> 3) & 1));
    *(_DWORD *)(v6 + 8 * v7) = v10;
    v11 = v10 >> 4;
    if ( v11 )
      re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v11);
    if ( (*(_BYTE *)(v6 + 8 * v7) & 7) == 0 )
    {
      v12 = *(_DWORD *)(v6 + 8 * v7 + 4);
      if ( v12 )
      {
        v13 = *((_QWORD *)this + 13);
        do
        {
          v14 = *(_DWORD *)(v13 + 8LL * v12);
          if ( (*(_BYTE *)(v13 + 8LL * v12) & 7) != 6 )
            break;
          v12 = v14 >> 4;
        }
        while ( v14 >> 4 );
      }
      *(_DWORD *)(v6 + 8 * v7 + 4) = v12;
      if ( v12 )
        re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v12);
    }
    ++v4;
  }
  v25[0] = 0;
  v15 = *((_DWORD *)this + 2);
  if ( v15 )
    re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v15);
  v16 = v26;
  for ( k = &v26[v25[0]]; v16 != k; k = &v26[v25[0]] )
  {
    v18 = *v16;
    v19 = *((_QWORD *)this + 13);
    v20 = *(_DWORD *)(v19 + 8 * v18) >> 4;
    if ( v20 )
      re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v20);
    if ( (*(_BYTE *)(v19 + 8 * v18) & 7) == 0 )
    {
      v21 = *(_DWORD *)(v19 + 8 * v18 + 4);
      if ( v21 )
        re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v21);
      if ( (*(_BYTE *)(v19 + 8 * v18) & 7) == 0 )
      {
        if ( (v22 = *((_QWORD *)this + 13),
              v23 = v22 + 8 * ((unsigned __int64)*(unsigned int *)(v19 + 8 * v18) >> 4),
              v24 = v22 + 8LL * *(int *)(v19 + 8 * v18 + 4),
              (*(_DWORD *)v23 & 7) == 2)
          && *(_DWORD *)v23 >> 4 == (_DWORD)v18
          && !*(_BYTE *)(v23 + 4)
          && *(_BYTE *)(v23 + 5) == 0xFF
          && re2::IsMatch((__int64)this, (_DWORD *)v24)
          || re2::IsMatch((__int64)this, (_DWORD *)v23)
          && (*(_DWORD *)v24 & 7) == 2
          && *(_DWORD *)v24 >> 4 == (_DWORD)v18
          && !*(_BYTE *)(v24 + 4)
          && *(_BYTE *)(v24 + 5) == 0xFF )
        {
          *(_DWORD *)(v19 + 8 * v18) = (8
                                      * ((*(_DWORD *)(v19 + 8 * v18) >> 3) & 1 | (2 * (*(_DWORD *)(v19 + 8 * v18) >> 4)))) | 1;
        }
      }
    }
    ++v16;
  }
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v25);
}
