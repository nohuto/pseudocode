/*
 * XREFs of ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802CA4D4
 * Callers:
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802CAAC4 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1802CB268 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CB500 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z @ 0x1802CBE3C (-UncachedRuneByteSuffix@Compiler@re2@@QEAAHEE_NH@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::ByteRange(re2::Compiler *a1, __int64 a2, char a3, char a4, unsigned __int8 a5)
{
  int v9; // eax
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-18h]

  v9 = re2::Compiler::AllocInst(a1, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = *((_QWORD *)a1 + 11);
    *(_DWORD *)a2 = v9;
    v13 = (*(_DWORD *)(v12 + 8LL * v9) >> 3) & 1;
    *(_BYTE *)(v12 + 8 * v10 + 4) = a3;
    *(_BYTE *)(v12 + 8 * v10 + 5) = a4;
    *(_DWORD *)(v12 + 8 * v10) = (8 * v13) | 2;
    *(_WORD *)(v12 + 8 * v10 + 6) = a5;
    LODWORD(v15) = 2 * v10;
    HIDWORD(v15) = 2 * v10;
    v11 = v15;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v11 = _pfnDefaultDliFailureHook2;
  }
  *(_QWORD *)(a2 + 4) = v11;
  return a2;
}
