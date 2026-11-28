/*
 * XREFs of ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CBD60
 * Callers:
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802CAAC4 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CB500 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1802CB484 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::Star(__int64 *a1, __int64 a2, int *a3, char a4)
{
  int v8; // eax
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // r8d
  __int64 v16; // r9
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-28h]

  v8 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = a1[11];
    v12 = v8;
    v13 = *(_QWORD *)(a3 + 1);
    v14 = *(_DWORD *)(v11 + 8LL * v8);
    *(_DWORD *)(v11 + 8 * v9 + 4) = 0;
    *(_DWORD *)(v11 + 8 * v9) = 8 * ((v14 >> 3) & 1);
    re2::PatchList::Patch(a1[11], v13, v12);
    *(_DWORD *)a2 = v9;
    v15 = 2 * v9;
    v16 = a1[11];
    v17 = *a3;
    if ( a4 )
    {
      *(_DWORD *)(v16 + 8 * v9 + 4) = v17;
    }
    else
    {
      *(_DWORD *)(v16 + 8 * v9) = *(_DWORD *)(v16 + 8 * v9) & 7 | (8 * ((2 * v17) | (*(_DWORD *)(v16 + 8 * v9) >> 3) & 1));
      v15 |= 1u;
    }
    LODWORD(v19) = v15;
    HIDWORD(v19) = v15;
    v10 = v19;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    v10 = _pfnDefaultDliFailureHook2;
  }
  *(_QWORD *)(a2 + 4) = v10;
  return a2;
}
