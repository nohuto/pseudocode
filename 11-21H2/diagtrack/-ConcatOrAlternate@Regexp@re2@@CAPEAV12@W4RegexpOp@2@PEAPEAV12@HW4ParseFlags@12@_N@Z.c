/*
 * XREFs of ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4
 * Callers:
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x18028A79C (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x180287CE8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x18028A6B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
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
  int v13; // r13d
  char *v14; // r15
  _QWORD *v15; // rdi
  unsigned int v16; // r15d
  _QWORD *v17; // r12
  __int64 v18; // r13
  void **v19; // r15
  char *v20; // rsi
  __int64 v21; // rcx
  signed __int64 v22; // r14
  int v23; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+30h] [rbp-58h]
  int v25[4]; // [rsp+38h] [rbp-50h] BYREF
  int v26; // [rsp+48h] [rbp-40h] BYREF
  void **v27; // [rsp+50h] [rbp-38h]
  int v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v6 = a3;
  v7 = a2;
  if ( a3 == 1 )
    return (char *)*a2;
  if ( a3 )
  {
    v26 = 0;
    v10 = 0LL;
    v27 = 0LL;
    if ( a1 != 6 || !a5 )
      goto LABEL_14;
    v11 = re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)v25, a3);
    if ( &v26 != (int *)v11 )
    {
      v10 = *(void ***)(v11 + 8);
      *(_QWORD *)(v11 + 8) = 0LL;
      v27 = v10;
      v26 = *(_DWORD *)v11;
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(v25);
    memmove_0(v10, v7, 8 * v6);
    v7 = v10;
    LODWORD(v6) = re2::Regexp::FactorAlternation(v10, (unsigned int)v6, a4);
    v28 = v6;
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
        *(_QWORD *)v25 = v12;
        *v12 = a1;
        v12[1] = 0;
        *((_WORD *)v12 + 1) = a4;
        *((_DWORD *)v12 + 1) = 1;
        *((_QWORD *)v12 + 2) = 0LL;
        v20 = v12 + 8;
        *((_QWORD *)v12 + 1) = 0LL;
        *(_OWORD *)(v12 + 24) = 0LL;
        re2::Regexp::AllocSub((re2::Regexp *)v12, v6);
        if ( *((_WORD *)v12 + 3) > 1u )
          v20 = *(char **)v20;
        v21 = (int)v6;
        if ( (int)v6 > 0 )
        {
          v22 = (char *)v7 - v20;
          do
          {
            *(_QWORD *)v20 = *(_QWORD *)&v20[v22];
            v20 += 8;
            --v21;
          }
          while ( v21 );
        }
      }
      else
      {
        v13 = ((int)v6 + 65534) / 0xFFFF;
        v24 = v13;
        v14 = (char *)operator new(0x28uLL);
        *(_QWORD *)v25 = v14;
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
        v16 = v13 - 1;
        if ( v13 - 1 > 0 )
        {
          v17 = v15;
          v18 = v16;
          v19 = v7;
          do
          {
            LOBYTE(v23) = 0;
            *v17 = re2::Regexp::ConcatOrAlternate(a1, v19, 0xFFFFLL, a4, v23);
            v19 += 0xFFFF;
            ++v17;
            --v18;
          }
          while ( v18 );
          LODWORD(v6) = v28;
          v13 = v24;
          v16 = v24 - 1;
        }
        LOBYTE(v23) = 0;
        v15[v16] = re2::Regexp::ConcatOrAlternate(
                     a1,
                     &v7[0xFFFF * v13 - 0xFFFF],
                     (unsigned int)(v6 - 0xFFFF * v13 + 0xFFFF),
                     a4,
                     v23);
        v12 = *(char **)v25;
      }
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v26);
    return v12;
  }
  else
  {
    result = (char *)operator new(0x28uLL);
    *(_QWORD *)v25 = result;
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
