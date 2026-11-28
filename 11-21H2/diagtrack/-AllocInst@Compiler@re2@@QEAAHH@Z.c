/*
 * XREFs of ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C
 * Callers:
 *     ??0Compiler@re2@@QEAA@XZ @ 0x18028C800 (--0Compiler@re2@@QEAA@XZ.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x18028CE44 (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x18028CED8 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Alt@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x18028D364 (-Alt@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x18028D4A4 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Capture@Compiler@re2@@QEAA?AUFrag@2@U32@H@Z @ 0x18028D634 (-Capture@Compiler@re2@@QEAA-AUFrag@2@U32@H@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x18028DAF8 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x18028E360 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x18028E3DC (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x18028EB60 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x18028ED60 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x180287CE8 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

__int64 __fastcall re2::Compiler::AllocInst(re2::Compiler *this, int a2)
{
  __int64 result; // rax
  int v5; // ecx
  int *v6; // rsi
  int i; // edi
  const void *v8; // rdx
  char *v9; // r14
  char *v10; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  void *v12; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)this + 64)
    || (result = *((unsigned int *)this + 24), v5 = result + a2, (int)result + a2 > *((_DWORD *)this + 25)) )
  {
    *((_BYTE *)this + 64) = 1;
    return 0xFFFFFFFFLL;
  }
  else
  {
    v6 = (int *)((char *)this + 80);
    i = *((_DWORD *)this + 20);
    if ( v5 > i )
    {
      if ( i )
        goto LABEL_6;
      for ( i = 8; v5 > i; i *= 2 )
LABEL_6:
        ;
      re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v11, i);
      v8 = (const void *)*((_QWORD *)this + 11);
      v9 = (char *)v12;
      if ( v8 )
        memmove_0(v12, v8, 8LL * *((int *)this + 24));
      memset_0(&v9[8 * *((int *)this + 24)], 0, 8LL * (i - *((_DWORD *)this + 24)));
      if ( v6 != &v11 )
      {
        v10 = (char *)*((_QWORD *)this + 11);
        v12 = 0LL;
        *((_QWORD *)this + 11) = v9;
        if ( v10 )
          std::_Deallocate<16,0>(v10, 8LL * *v6);
        *v6 = v11;
      }
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v11);
      result = *((unsigned int *)this + 24);
    }
    *((_DWORD *)this + 24) = result + a2;
  }
  return result;
}
