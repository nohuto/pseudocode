/*
 * XREFs of ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1802C9FC8
 * Callers:
 *     ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CA260 (-PostVisit@Compiler@re2@@UEAA-AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z.c)
 * Callees:
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802C9234 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1802C94B4 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180341A54 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 */

_DWORD *__fastcall re2::Compiler::Literal(re2::Compiler *a1, _DWORD *a2, const int *a3, unsigned __int8 a4)
{
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // xmm0_8
  bool v9; // cc
  __int64 v10; // r14
  int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  int v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  int v22; // [rsp+58h] [rbp-28h]
  char v23[12]; // [rsp+60h] [rbp-20h] BYREF
  char v24[20]; // [rsp+6Ch] [rbp-14h] BYREF
  char v25[8]; // [rsp+B0h] [rbp+30h] BYREF
  int v26; // [rsp+C0h] [rbp+40h] BYREF

  v26 = (int)a3;
  v6 = *((_DWORD *)a1 + 17) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      *a2 = 0;
      a2[1] = 0;
      return a2;
    }
LABEL_4:
    re2::Compiler::ByteRange(a1, (__int64)a2, (char)a3, (char)a3, a4);
    return a2;
  }
  if ( (int)a3 < 128 )
    goto LABEL_4;
  v7 = (int)re2::runetochar((re2 *)v25, (char *)&v26, a3);
  re2::Compiler::ByteRange(a1, (__int64)&v17, v25[0], v25[0], 0);
  v8 = v17;
  v9 = v7 <= 1;
  v10 = v7;
  v11 = v18;
  if ( !v9 )
  {
    v12 = 1LL;
    do
    {
      v13 = re2::Compiler::ByteRange(a1, (__int64)v23, v25[v12], v25[v12], 0);
      v22 = v11;
      v14 = *(_QWORD *)v13;
      LODWORD(v13) = *(_DWORD *)(v13 + 8);
      v19 = v14;
      v21 = v17;
      v20 = v13;
      v15 = re2::Compiler::Cat((__int64)a1, (__int64)v24, &v21, (__int64)&v19);
      ++v12;
      v8 = *(_QWORD *)v15;
      v11 = *(_DWORD *)(v15 + 8);
      v17 = *(_QWORD *)v15;
    }
    while ( v12 < v10 );
  }
  *(_QWORD *)a2 = v8;
  a2[2] = v11;
  return a2;
}
