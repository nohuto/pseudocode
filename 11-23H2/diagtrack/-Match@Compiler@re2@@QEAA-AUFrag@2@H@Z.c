/*
 * XREFs of ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1802CA0EC
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CA260 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802C8FF8 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

__int64 __fastcall re2::Compiler::Match(re2::Compiler *a1, __int64 a2, int a3)
{
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax

  v6 = re2::Compiler::AllocInst(a1, 1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)a1 + 11);
    *(_DWORD *)a2 = v6;
    v9 = 2 * (*(_DWORD *)(v8 + 8LL * v6) >> 4);
    v10 = (*(_DWORD *)(v8 + 8LL * v6) >> 3) & 1;
    *(_DWORD *)(v8 + 8 * v7 + 4) = a3;
    *(_DWORD *)(v8 + 8 * v7) = (8 * (v10 | v9)) | 5;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
  return a2;
}
