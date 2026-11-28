/*
 * XREFs of ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802CB408
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CB500 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CBB80 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Nop(re2::Compiler *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp+18h]

  v4 = re2::Compiler::AllocInst(a1, 1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *((_QWORD *)a1 + 11);
    *(_DWORD *)a2 = v4;
    v8 = (8 * ((*(_DWORD *)(v7 + 8LL * v4) >> 3) & 1 | (2 * (*(_DWORD *)(v7 + 8LL * v4) >> 4)))) | 6;
    LODWORD(v10) = 2 * v4;
    HIDWORD(v10) = 2 * v4;
    v6 = v10;
    *(_DWORD *)(v7 + 8 * v5) = v8;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v6 = _pfnDefaultDliFailureHook2;
  }
  *(_QWORD *)(a2 + 4) = v6;
  return a2;
}
