/*
 * XREFs of ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x18028D724
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x18028E23C (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x18028E4E0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x18028E458 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 */

__int64 __fastcall re2::Compiler::Cat(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // r14
  __int64 v9; // rcx
  double v10; // xmm0_8
  int v11; // eax
  __int64 v12; // rbx

  if ( (unsigned int)*a3 && (unsigned int)*(_QWORD *)a4 )
  {
    v8 = *(int *)a3;
    v9 = *(_QWORD *)(a1 + 88);
    if ( (*(_BYTE *)(v9 + 8 * v8) & 7) == 6 && *((_DWORD *)a3 + 1) == 2 * (_DWORD)v8 && *(_DWORD *)(v9 + 8 * v8) < 0x10u )
    {
      v10 = re2::PatchList::Patch(v9, *(_QWORD *)((char *)a3 + 4));
      v11 = *(_DWORD *)(a4 + 8);
      *(double *)a2 = v10;
      *(_DWORD *)(a2 + 8) = v11;
    }
    else
    {
      v12 = *(_QWORD *)((char *)a3 + 4);
      if ( *(_BYTE *)(a1 + 72) )
      {
        re2::PatchList::Patch(v9, *(_QWORD *)(a4 + 4));
        *(_DWORD *)a2 = *(_DWORD *)a4;
        *(_QWORD *)(a2 + 4) = v12;
      }
      else
      {
        re2::PatchList::Patch(v9, v12);
        *(_QWORD *)(a2 + 4) = *(_QWORD *)(a4 + 4);
        *(_DWORD *)a2 = v8;
      }
    }
  }
  else
  {
    *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
    *(_DWORD *)a2 = 0;
  }
  return a2;
}
