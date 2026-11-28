/*
 * XREFs of ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x18028DAF8
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x18028E4E0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::EmptyWidth(re2::Compiler *a1, __int64 a2, int a3)
{
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // [rsp+48h] [rbp+20h]

  v6 = re2::Compiler::AllocInst(a1, 1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = *((_QWORD *)a1 + 11);
    *(_DWORD *)a2 = v6;
    v10 = (*(_DWORD *)(v9 + 8LL * v6) >> 3) & 1;
    *(_DWORD *)(v9 + 8 * v7 + 4) = a3;
    *(_DWORD *)(v9 + 8 * v7) = (8 * v10) | 4;
    LODWORD(v12) = 2 * v7;
    HIDWORD(v12) = 2 * v7;
    v8 = v12;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v8 = _pfnDefaultDliFailureHook2;
  }
  *(_QWORD *)(a2 + 4) = v8;
  return a2;
}
