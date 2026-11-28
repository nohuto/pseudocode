/*
 * XREFs of ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x18028EB60
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x18028E4E0 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x18028D43C (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x18028E3DC (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 */

__int64 __fastcall re2::Compiler::Quest(__int64 *a1, __int64 a2, int *a3, char a4)
{
  int v4; // edi
  int v9; // eax
  __int64 v10; // r14
  unsigned __int64 v11; // rax
  __int64 v12; // r9
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v16; // [rsp+60h] [rbp+18h]

  v4 = 0;
  if ( (unsigned int)*(_QWORD *)a3 )
  {
    v9 = re2::Compiler::AllocInst((re2::Compiler *)a1, 1);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v12 = a1[11];
      v13 = 2 * v9;
      v14 = (*(_DWORD *)(v12 + 8 * v10) >> 3) & 1;
      if ( a4 )
      {
        v4 = *a3;
        LODWORD(v16) = v13;
        HIDWORD(v16) = v13;
      }
      else
      {
        LODWORD(v16) = v13 | 1;
        HIDWORD(v16) = v13 | 1;
        v14 |= 2 * *a3;
      }
      *(_DWORD *)(v12 + 8 * v10) = 8 * v14;
      *(_DWORD *)(v12 + 8 * v10 + 4) = v4;
      v11 = re2::PatchList::Append(a1[11], v16, *(_QWORD *)(a3 + 1));
      *(_DWORD *)a2 = v10;
    }
    else
    {
      v11 = _pfnDefaultDliFailureHook2;
      *(_DWORD *)a2 = 0;
    }
    *(_QWORD *)(a2 + 4) = v11;
  }
  else
  {
    re2::Compiler::Nop((re2::Compiler *)a1, a2);
  }
  return a2;
}
