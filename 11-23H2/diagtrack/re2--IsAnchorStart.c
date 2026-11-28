/*
 * XREFs of re2::IsAnchorStart @ 0x1802C9DA4
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorStart @ 0x1802C9DA4 (re2--IsAnchorStart.c)
 * Callees:
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C34F8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C3828 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x1802C63F4 (-Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C6494 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C6DC4 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1802C6E68 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorStart @ 0x1802C9DA4 (re2--IsAnchorStart.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsAnchorStart(char **a1, __int64 a2)
{
  int v2; // ebp
  char *v4; // rbx
  char v5; // al
  re2::Regexp **v7; // rcx
  char IsAnchorStart; // al
  re2::Regexp *v9; // rcx
  re2::Regexp ***v10; // rsi
  re2::Regexp **v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbp
  int v14; // r12d
  unsigned __int16 v15; // ax
  __int64 v16; // r15
  re2::Regexp **v17; // rcx
  int v18; // [rsp+20h] [rbp-38h] BYREF
  re2::Regexp **v19; // [rsp+28h] [rbp-30h]
  re2::Regexp *v20; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2;
  v4 = *a1;
  if ( !*a1 || (int)a2 >= 4 )
    return 0;
  v5 = *v4;
  if ( *v4 != 5 )
  {
    if ( v5 != 11 )
    {
      if ( v5 == 18 )
      {
        *a1 = re2::Regexp::LiteralString(0LL, 0, *((_WORD *)v4 + 1));
        re2::Regexp::Decref((re2::Regexp *)v4);
        return 1;
      }
      return 0;
    }
    v7 = (re2::Regexp **)(v4 + 8);
    if ( *((_WORD *)v4 + 3) > 1u )
      v7 = (re2::Regexp **)*v7;
    v20 = re2::Regexp::Incref(*v7, a2);
    IsAnchorStart = re2::IsAnchorStart(&v20, (unsigned int)(v2 + 1));
    v9 = v20;
    if ( IsAnchorStart )
    {
      *a1 = re2::Regexp::Capture((__int64)v20, *((_WORD *)v4 + 1), *((_DWORD *)v4 + 6));
      re2::Regexp::Decref((re2::Regexp *)v4);
      return 1;
    }
LABEL_23:
    re2::Regexp::Decref(v9);
    return 0;
  }
  if ( *((_WORD *)v4 + 3) )
  {
    v10 = (re2::Regexp ***)(v4 + 8);
    v11 = (re2::Regexp **)(v4 + 8);
    if ( *((_WORD *)v4 + 3) > 1u )
      v11 = *v10;
    v20 = re2::Regexp::Incref(*v11, a2);
    if ( (unsigned __int8)re2::IsAnchorStart(&v20, (unsigned int)(v2 + 1)) )
    {
      re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v18, *((unsigned __int16 *)v4 + 3));
      v13 = (__int64)v19;
      *v19 = v20;
      v14 = 1;
      v15 = *((_WORD *)v4 + 3);
      if ( v15 > 1u )
      {
        v16 = 1LL;
        do
        {
          v17 = (re2::Regexp **)(v4 + 8);
          if ( v15 > 1u )
            v17 = *v10;
          *(_QWORD *)(v16 * 8 + v13) = re2::Regexp::Incref(v17[v16], v12);
          ++v14;
          ++v16;
          v12 = *((unsigned __int16 *)v4 + 3);
          v15 = *((_WORD *)v4 + 3);
        }
        while ( v14 < (int)v12 );
      }
      *a1 = (char *)re2::Regexp::Concat(v13, v15, *((unsigned __int16 *)v4 + 1));
      re2::Regexp::Decref((re2::Regexp *)v4);
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v18);
      return 1;
    }
    v9 = v20;
    goto LABEL_23;
  }
  return 0;
}
