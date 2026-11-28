/*
 * XREFs of ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C775C
 * Callers:
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C7734 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C775C (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CCFE0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802CD480 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1802C7648 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C775C (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802CD480 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall re2::Regexp::ConcatOrAlternate(unsigned int a1, void **a2, int a3, unsigned int a4, char a5)
{
  __int64 v6; // rbx
  void **v7; // r14
  char *result; // rax
  void **v10; // rdi
  __int64 v11; // rax
  char *v12; // rdi
  int v13; // r15d
  char *v14; // r12
  _QWORD *v15; // rdi
  _QWORD *v16; // r12
  void **v17; // r13
  __int64 v18; // r15
  char *v19; // rsi
  __int64 v20; // rcx
  signed __int64 v21; // r14
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+30h] [rbp-58h]
  int v24[4]; // [rsp+38h] [rbp-50h] BYREF
  int v25; // [rsp+48h] [rbp-40h] BYREF
  void **v26; // [rsp+50h] [rbp-38h]
  int v27; // [rsp+A0h] [rbp+18h]

  v27 = a3;
  v6 = a3;
  v7 = a2;
  if ( a3 == 1 )
    return (char *)*a2;
  if ( a3 )
  {
    v25 = 0;
    v10 = 0LL;
    v26 = 0LL;
    if ( a1 != 6 || !a5 )
      goto LABEL_14;
    v11 = re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)v24, a3);
    if ( &v25 != (int *)v11 )
    {
      v10 = *(void ***)(v11 + 8);
      *(_QWORD *)(v11 + 8) = 0LL;
      v26 = v10;
      v25 = *(_DWORD *)v11;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(v24);
    memmove_0(v10, v7, 8 * v6);
    v7 = v10;
    LODWORD(v6) = re2::Regexp::FactorAlternation(v10, (unsigned int)v6, a4);
    v27 = v6;
    if ( (_DWORD)v6 == 1 )
    {
      v12 = (char *)*v10;
    }
    else
    {
LABEL_14:
      if ( (int)v6 <= 0xFFFF )
      {
        v12 = (char *)operator new(0x28uLL);
        *(_QWORD *)v24 = v12;
        *v12 = a1;
        v12[1] = 0;
        *((_WORD *)v12 + 1) = a4;
        *((_DWORD *)v12 + 1) = 1;
        *((_QWORD *)v12 + 2) = 0LL;
        v19 = v12 + 8;
        *((_QWORD *)v12 + 1) = 0LL;
        *(_OWORD *)(v12 + 24) = 0LL;
        re2::Regexp::AllocSub((re2::Regexp *)v12, v6);
        if ( *((_WORD *)v12 + 3) > 1u )
          v19 = *(char **)v19;
        v20 = (int)v6;
        if ( (int)v6 > 0 )
        {
          v21 = (char *)v7 - v19;
          do
          {
            *(_QWORD *)v19 = *(_QWORD *)&v19[v21];
            v19 += 8;
            --v20;
          }
          while ( v20 );
        }
      }
      else
      {
        v13 = ((int)v6 + 65534) / 0xFFFF;
        v23 = v13;
        v14 = (char *)operator new(0x28uLL);
        *(_QWORD *)v24 = v14;
        *v14 = a1;
        v14[1] = 0;
        *((_WORD *)v14 + 1) = a4;
        *((_DWORD *)v14 + 1) = 1;
        *((_QWORD *)v14 + 2) = 0LL;
        v15 = v14 + 8;
        *((_QWORD *)v14 + 1) = 0LL;
        *(_OWORD *)(v14 + 24) = 0LL;
        re2::Regexp::AllocSub((re2::Regexp *)v14, v13);
        if ( *((_WORD *)v14 + 3) > 1u )
          v15 = (_QWORD *)*v15;
        if ( v13 - 1 > 0 )
        {
          v16 = v15;
          v17 = v7;
          v18 = (unsigned int)(v13 - 1);
          do
          {
            LOBYTE(v22) = 0;
            *v16 = re2::Regexp::ConcatOrAlternate(a1, v17, 0xFFFFLL, a4, v22);
            v17 += 0xFFFF;
            ++v16;
            --v18;
          }
          while ( v18 );
          LODWORD(v6) = v27;
          v13 = v23;
          v14 = *(char **)v24;
        }
        LOBYTE(v22) = 0;
        v15[v13 - 1] = re2::Regexp::ConcatOrAlternate(
                         a1,
                         &v7[0xFFFF * v13 - 0xFFFF],
                         (unsigned int)(v6 - 0xFFFF * v13 + 0xFFFF),
                         a4,
                         v22);
        v12 = v14;
      }
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v25);
    return v12;
  }
  else
  {
    result = (char *)operator new(0x28uLL);
    *(_QWORD *)v24 = result;
    *((_WORD *)result + 1) = a4;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    if ( a1 == 6 )
      *(_WORD *)result = 1;
    else
      *(_WORD *)result = 2;
    *(_OWORD *)(result + 24) = 0LL;
  }
  return result;
}
