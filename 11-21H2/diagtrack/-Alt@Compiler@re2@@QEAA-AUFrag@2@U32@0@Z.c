/*
 * XREFs of ?Alt@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x18028D364
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x18028E4E0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x18028D43C (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 */

__int64 __fastcall re2::Compiler::Alt(re2::Compiler *a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 v7; // xmm0_8
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax

  v7 = *a4;
  if ( !(unsigned int)*a3 )
  {
    v9 = *((_DWORD *)a4 + 2);
LABEL_3:
    *(_QWORD *)a2 = v7;
    *(_DWORD *)(a2 + 8) = v9;
    return a2;
  }
  if ( !(_DWORD)v7 )
  {
    v7 = *a3;
    v9 = *((_DWORD *)a3 + 2);
    goto LABEL_3;
  }
  v10 = re2::Compiler::AllocInst(a1, 1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = *((_QWORD *)a1 + 11);
    v14 = *(__int64 *)((char *)a4 + 4);
    v15 = (2 * *(_DWORD *)a3) | (*(_DWORD *)(v13 + 8LL * v10) >> 3) & 1;
    v16 = *(_DWORD *)a4;
    *(_DWORD *)(v13 + 8 * v11) = 8 * v15;
    *(_DWORD *)(v13 + 8 * v11 + 4) = v16;
    v12 = re2::PatchList::Append(*((_QWORD *)a1 + 11), *(__int64 *)((char *)a3 + 4), v14);
    *(_DWORD *)a2 = v11;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v12 = _pfnDefaultDliFailureHook2;
  }
  *(_QWORD *)(a2 + 4) = v12;
  return a2;
}
