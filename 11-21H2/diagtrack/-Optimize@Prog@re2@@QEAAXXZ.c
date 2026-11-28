/*
 * XREFs of ?Optimize@Prog@re2@@QEAAXXZ @ 0x18029CDE8
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x18028DCBC (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180293644 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802937FC (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     re2::IsMatch @ 0x18029C5C0 (re2--IsMatch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Prog::Optimize(re2::Prog *this)
{
  int v2; // eax
  unsigned int v3; // r8d
  int *v4; // rbx
  int *i; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  unsigned int j; // ecx
  __int64 v9; // rcx
  unsigned int v10; // edx
  signed int v11; // r8d
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  int *v15; // r14
  int *k; // rcx
  __int64 v17; // r13
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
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
    if ( v10 >> 4 )
    {
      re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v10 >> 4);
      v10 = *(_DWORD *)(v6 + 8 * v7);
    }
    if ( (v10 & 7) == 0 )
    {
      v11 = *(_DWORD *)(v6 + 8 * v7 + 4);
      if ( v11 )
      {
        v12 = *((_QWORD *)this + 13);
        do
        {
          v13 = *(_DWORD *)(v12 + 8LL * v11);
          if ( (*(_BYTE *)(v12 + 8LL * v11) & 7) != 6 )
            break;
          v11 = v13 >> 4;
        }
        while ( v13 >> 4 );
      }
      *(_DWORD *)(v6 + 8 * v7 + 4) = v11;
      if ( v11 )
        re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v11);
    }
    ++v4;
  }
  v25[0] = 0;
  v14 = *((_DWORD *)this + 2);
  if ( v14 )
    re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v14);
  v15 = v26;
  for ( k = &v26[v25[0]]; v15 != k; k = &v26[v25[0]] )
  {
    v17 = *v15;
    v18 = *((_QWORD *)this + 13);
    v19 = *(unsigned int *)(v18 + 8 * v17);
    v20 = *(_DWORD *)(v18 + 8 * v17) >> 4;
    if ( v20 )
    {
      re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v20);
      v19 = *(unsigned int *)(v18 + 8 * v17);
    }
    if ( (v19 & 7) == 0 )
    {
      v21 = *(_DWORD *)(v18 + 8 * v17 + 4);
      if ( v21 )
      {
        re2::SparseSetT<void>::InsertInternal((__int64)v25, 1, v21);
        v19 = *(unsigned int *)(v18 + 8 * v17);
      }
      if ( (v19 & 7) == 0 )
      {
        if ( (v22 = *((_QWORD *)this + 13),
              v23 = v22 + 8 * (v19 >> 4),
              v24 = v22 + 8LL * *(int *)(v18 + 8 * v17 + 4),
              (*(_DWORD *)v23 & 7) == 2)
          && *(_DWORD *)v23 >> 4 == (_DWORD)v17
          && !*(_BYTE *)(v23 + 4)
          && *(_BYTE *)(v23 + 5) == 0xFF
          && re2::IsMatch((__int64)this, (_DWORD *)v24)
          || re2::IsMatch((__int64)this, (_DWORD *)v23)
          && (*(_DWORD *)v24 & 7) == 2
          && *(_DWORD *)v24 >> 4 == (_DWORD)v17
          && !*(_BYTE *)(v24 + 4)
          && *(_BYTE *)(v24 + 5) == 0xFF )
        {
          *(_DWORD *)(v18 + 8 * v17) = (8
                                      * ((*(_DWORD *)(v18 + 8 * v17) >> 3) & 1 | (2 * (*(_DWORD *)(v18 + 8 * v17) >> 4)))) | 1;
        }
      }
    }
    ++v15;
  }
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)v25);
}
