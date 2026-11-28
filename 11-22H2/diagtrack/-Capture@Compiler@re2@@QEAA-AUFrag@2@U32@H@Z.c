/*
 * XREFs of ?Capture@Compiler@re2@@QEAA?AUFrag@2@U32@H@Z @ 0x1802CA664
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CB500 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1802CB484 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::Capture(re2::Compiler *a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v17; // [rsp+60h] [rbp+18h]

  if ( (unsigned int)*(_QWORD *)a3 )
  {
    v8 = re2::Compiler::AllocInst(a1, 2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v11 = *((_QWORD *)a1 + 11);
      v12 = v8 + 1;
      v13 = 2 * *(_DWORD *)a3;
      v14 = *(_DWORD *)(v11 + 8 * v9);
      *(_DWORD *)(v11 + 8 * v9 + 4) = 2 * a4;
      *(_DWORD *)(v11 + 8 * v9) = (8 * (v13 | (v14 >> 3) & 1)) | 3;
      v15 = *((_QWORD *)a1 + 11);
      *(_DWORD *)(v15 + 8LL * v12) = (8 * ((*(_DWORD *)(v15 + 8LL * v12) >> 3) & 1)) | 3;
      *(_DWORD *)(v15 + 8LL * v12 + 4) = 2 * a4 + 1;
      re2::PatchList::Patch(*((_QWORD *)a1 + 11), *(_QWORD *)(a3 + 4));
      *(_DWORD *)a2 = v9;
      LODWORD(v17) = 2 * v9 + 2;
      HIDWORD(v17) = v17;
      v10 = v17;
    }
    else
    {
      *(_DWORD *)a2 = 0;
      v10 = _pfnDefaultDliFailureHook2;
    }
    *(_QWORD *)(a2 + 4) = v10;
  }
  else
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
  }
  return a2;
}
