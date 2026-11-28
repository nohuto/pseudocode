/*
 * XREFs of re2::IsAnchorEnd @ 0x1802CAE88
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802CA83C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     re2::IsAnchorEnd @ 0x1802CAE88 (re2--IsAnchorEnd.c)
 * Callees:
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z @ 0x1802C7694 (-Capture@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@H@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C7734 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1802C8108 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     re2::IsAnchorEnd @ 0x1802CAE88 (re2--IsAnchorEnd.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsAnchorEnd(char **a1, __int64 a2)
{
  int v2; // ebp
  char *v4; // rbx
  int v5; // esi
  char v6; // al
  re2::Regexp **v8; // rcx
  char IsAnchorEnd; // al
  re2::Regexp *v10; // rcx
  __int64 *v11; // r14
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbp
  unsigned __int16 v15; // cx
  __int64 v16; // r12
  bool v17; // cc
  char *v18; // rcx
  int v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+28h] [rbp-30h]
  re2::Regexp *v21; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2;
  v4 = *a1;
  v5 = 0;
  if ( !*a1 || (int)a2 >= 4 )
    return 0;
  v6 = *v4;
  if ( *v4 != 5 )
  {
    if ( v6 != 11 )
    {
      if ( v6 == 19 )
      {
        *a1 = re2::Regexp::LiteralString(0LL, 0, *((_WORD *)v4 + 1));
        re2::Regexp::Decref((re2::Regexp *)v4);
        return 1;
      }
      return 0;
    }
    v8 = (re2::Regexp **)(v4 + 8);
    if ( *((_WORD *)v4 + 3) > 1u )
      v8 = (re2::Regexp **)*v8;
    v21 = re2::Regexp::Incref(*v8, a2);
    IsAnchorEnd = re2::IsAnchorEnd(&v21, (unsigned int)(v2 + 1));
    v10 = v21;
    if ( IsAnchorEnd )
    {
      *a1 = re2::Regexp::Capture((__int64)v21, *((_WORD *)v4 + 1), *((_DWORD *)v4 + 6));
      re2::Regexp::Decref((re2::Regexp *)v4);
      return 1;
    }
LABEL_23:
    re2::Regexp::Decref(v10);
    return 0;
  }
  if ( *((_WORD *)v4 + 3) )
  {
    v11 = (__int64 *)(v4 + 8);
    v12 = v4 + 8;
    if ( *((_WORD *)v4 + 3) > 1u )
      v12 = (char *)*v11;
    v21 = re2::Regexp::Incref(*(re2::Regexp **)&v12[8 * *((unsigned __int16 *)v4 + 3) - 8], a2);
    if ( (unsigned __int8)re2::IsAnchorEnd(&v21, (unsigned int)(v2 + 1)) )
    {
      re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v19, *((unsigned __int16 *)v4 + 3));
      v14 = v20;
      *(_QWORD *)(v20 + 8LL * *((unsigned __int16 *)v4 + 3) - 8) = v21;
      v15 = *((_WORD *)v4 + 3);
      if ( v15 - 1 > 0 )
      {
        v16 = 0LL;
        do
        {
          v17 = v15 <= 1u;
          v18 = v4 + 8;
          if ( !v17 )
            v18 = (char *)*v11;
          *(_QWORD *)(v16 + v14) = re2::Regexp::Incref(*(re2::Regexp **)&v18[v16], v13);
          ++v5;
          v16 += 8LL;
          v13 = *((unsigned __int16 *)v4 + 3);
          v15 = *((_WORD *)v4 + 3);
        }
        while ( v5 < v15 - 1 );
      }
      *a1 = (char *)re2::Regexp::Concat(v14, v15, *((unsigned __int16 *)v4 + 1));
      re2::Regexp::Decref((re2::Regexp *)v4);
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v19);
      return 1;
    }
    v10 = v21;
    goto LABEL_23;
  }
  return 0;
}
