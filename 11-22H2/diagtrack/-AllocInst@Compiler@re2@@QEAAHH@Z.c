/*
 * XREFs of ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298
 * Callers:
 *     ??0Compiler@re2@@QEAA@XZ @ 0x1802C980C (--0Compiler@re2@@QEAA@XZ.c)
 *     ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1802C9E6C (-AddSuffix@Compiler@re2@@QEAAXH@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C9F00 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?Alt@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1802CA394 (-Alt@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802CA4D4 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Capture@Compiler@re2@@QEAA?AUFrag@2@U32@H@Z @ 0x1802CA664 (-Capture@Compiler@re2@@QEAA-AUFrag@2@U32@H@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1802CAB28 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1802CB38C (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802CB408 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CBB80 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CBD60 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C4798 (--0-$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

__int64 __fastcall re2::Compiler::AllocInst(re2::Compiler *this, int a2)
{
  int v4; // ecx
  int *v5; // rsi
  int i; // edi
  const void *v7; // rdx
  char *v8; // r14
  char *v9; // rcx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h]

  if ( *((_BYTE *)this + 64) || (v4 = a2 + *((_DWORD *)this + 24), v4 > *((_DWORD *)this + 25)) )
  {
    *((_BYTE *)this + 64) = 1;
    return 0xFFFFFFFFLL;
  }
  else
  {
    v5 = (int *)((char *)this + 80);
    i = *((_DWORD *)this + 20);
    if ( v4 > i )
    {
      if ( i )
        goto LABEL_6;
      for ( i = 8; v4 > i; i *= 2 )
LABEL_6:
        ;
      re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>((__int64)&v11, i);
      v7 = (const void *)*((_QWORD *)this + 11);
      v8 = (char *)v12;
      if ( v7 )
        memmove_0(v12, v7, 8LL * *((int *)this + 24));
      memset_0(&v8[8 * *((int *)this + 24)], 0, 8LL * (i - *((_DWORD *)this + 24)));
      if ( v5 != &v11 )
      {
        v9 = (char *)*((_QWORD *)this + 11);
        v12 = 0LL;
        *((_QWORD *)this + 11) = v8;
        if ( v9 )
          std::_Deallocate<16,0>(v9, 8LL * *v5);
        *v5 = v11;
      }
      std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v11);
    }
    result = *((unsigned int *)this + 24);
    *((_DWORD *)this + 24) = result + a2;
  }
  return result;
}
