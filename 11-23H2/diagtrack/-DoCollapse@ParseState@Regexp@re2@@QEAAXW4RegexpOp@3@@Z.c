/*
 * XREFs of ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CBD40
 * Callers:
 *     ?DoAlternation@ParseState@Regexp@re2@@QEAAXXZ @ 0x1802CBD08 (-DoAlternation@ParseState@Regexp@re2@@QEAAXXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CC0C4 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C34F8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C3828 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C64BC (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C6DC4 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x1802CC580 (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1802D8D3C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::ParseState::DoCollapse(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v5; // r8
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // r9
  __int64 v8; // rdx
  re2::Regexp::ParseState *v9; // rcx
  unsigned __int8 *v10; // r14
  unsigned __int8 *v11; // rdi
  void **v12; // r13
  __int64 v13; // rbp
  _QWORD *v14; // r15
  __int64 v15; // rsi
  void **v16; // r12
  char *v17; // rbx
  int v18; // [rsp+30h] [rbp-48h] BYREF
  void **v19; // [rsp+38h] [rbp-40h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = *(unsigned __int8 **)(a1 + 32);
  v7 = v6;
  if ( !v6 )
    goto LABEL_8;
  do
  {
    if ( *v7 >= 0x16u )
      break;
    v5 = *((_QWORD *)v7 + 2);
    if ( *v7 == a2 )
      v4 += *((unsigned __int16 *)v7 + 3);
    else
      ++v4;
    v7 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
  }
  while ( v5 );
  if ( *((_QWORD *)v6 + 2) != v5 )
  {
LABEL_8:
    re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v18, v4);
    v10 = 0LL;
    v11 = *(unsigned __int8 **)(v3 + 32);
    v12 = v19;
    if ( v11 )
    {
      v13 = v4;
      do
      {
        if ( *v11 >= 0x16u )
          break;
        v10 = (unsigned __int8 *)*((_QWORD *)v11 + 2);
        if ( *v11 == v2 )
        {
          v14 = v11 + 8;
          if ( *((_WORD *)v11 + 3) > 1u )
            v14 = (_QWORD *)*v14;
          v15 = *((unsigned __int16 *)v11 + 3) - 1LL;
          if ( v15 >= 0 )
          {
            v16 = &v12[v13];
            v13 -= *((unsigned __int16 *)v11 + 3);
            do
              *--v16 = re2::Regexp::Incref((re2::Regexp *)v14[v15--], v8);
            while ( v15 >= 0 );
          }
          re2::Regexp::Decref((re2::Regexp *)v11);
          v2 = a2;
        }
        else
        {
          v12[--v13] = re2::Regexp::ParseState::FinishRegexp(v9, (struct re2::Regexp *)v11);
        }
        v11 = v10;
      }
      while ( v10 );
      v3 = a1;
    }
    v17 = re2::Regexp::ConcatOrAlternate(v2, v12, v4, *(_DWORD *)v3, 1);
    v17[1] = re2::Regexp::ComputeSimple((re2::Regexp *)v17);
    *((_QWORD *)v17 + 2) = v10;
    *(_QWORD *)(v3 + 32) = v17;
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v18);
  }
}
