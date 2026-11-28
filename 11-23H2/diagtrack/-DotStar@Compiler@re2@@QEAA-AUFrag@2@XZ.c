/*
 * XREFs of ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802C9824
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802C9234 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CAAC0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 */

__int64 __fastcall re2::Compiler::DotStar(re2::Compiler *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // xmm0_8
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF

  v4 = re2::Compiler::ByteRange(a1, (__int64)v10, 0, 255, 0);
  LOBYTE(v5) = 1;
  v6 = *(_QWORD *)v4;
  LODWORD(v4) = *(_DWORD *)(v4 + 8);
  v8 = v6;
  v9 = v4;
  re2::Compiler::Star(a1, a2, &v8, v5);
  return a2;
}
