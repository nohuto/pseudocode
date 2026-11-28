/*
 * XREFs of ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C
 * Callers:
 *     _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x1802C3994 (_lambda_1428d9af59d8061cc607cf44ea14b5d2_--operator().c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x1802C856C (--0Compiler@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C8864 (--1Compiler@re2@@UEAA@XZ.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1802C94B4 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?DotStar@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802C9824 (-DotStar@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802C9A4C (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 *     re2::IsAnchorEnd @ 0x1802C9BE8 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802C9DA4 (re2--IsAnchorStart.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1802CA0EC (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Setup@Compiler@re2@@QEAAXW4ParseFlags@Regexp@2@_JW4Anchor@RE2@2@@Z @ 0x1802CAA44 (-Setup@Compiler@re2@@QEAAXW4ParseFlags@Regexp@2@_JW4Anchor@RE2@2@@Z.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1802CAC04 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802D9A28 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::Compiler::Compile(struct re2::Regexp *a1, char a2, __int64 a3)
{
  char IsAnchorStart; // bl
  char IsAnchorEnd; // si
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  int v11; // edx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rax
  struct re2::Prog *v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  _BYTE v23[12]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[20]; // [rsp+6Ch] [rbp-94h] BYREF
  _BYTE v25[52]; // [rsp+80h] [rbp-80h] BYREF
  int v26; // [rsp+B4h] [rbp-4Ch]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char v28; // [rsp+C0h] [rbp-40h]
  char v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+E4h] [rbp-1Ch]
  re2::Regexp *v31; // [rsp+160h] [rbp+60h] BYREF

  re2::Compiler::Compiler((re2::Compiler *)v25);
  re2::Compiler::Setup(v25, *((unsigned __int16 *)a1 + 1), a3);
  v29 = a2;
  v31 = re2::Regexp::Simplify(a1);
  if ( !v31 )
    goto LABEL_9;
  IsAnchorStart = re2::IsAnchorStart(&v31, 0LL);
  IsAnchorEnd = re2::IsAnchorEnd(&v31, 0LL);
  v17 = 0LL;
  v26 = 2 * v30;
  v19 = 0LL;
  v20 = v18;
  re2::Regexp::Walker<re2::Frag>::WalkInternal((unsigned int)v25, (unsigned int)&v17, (_DWORD)v31, (unsigned int)&v19);
  re2::Regexp::Decref(v31);
  if ( v28 )
  {
LABEL_9:
    v15 = 0LL;
  }
  else
  {
    v29 = 0;
    v8 = re2::Compiler::Match(v25, v23, 0LL);
    v19 = *(_QWORD *)v8;
    v20 = *(_DWORD *)(v8 + 8);
    v21 = v17;
    v22 = v18;
    v9 = re2::Compiler::Cat((__int64)v25, (__int64)v24, &v21, (__int64)&v19);
    v10 = *(_QWORD *)v9;
    v17 = *(_QWORD *)v9;
    v11 = *(_DWORD *)(v9 + 8);
    *(_BYTE *)(v27 + 2) = a2;
    if ( a2 )
    {
      *(_BYTE *)v27 = IsAnchorEnd;
      *(_BYTE *)(v27 + 1) = IsAnchorStart;
    }
    else
    {
      *(_BYTE *)v27 = IsAnchorStart;
      *(_BYTE *)(v27 + 1) = IsAnchorEnd;
    }
    v12 = v17;
    *(_DWORD *)(v27 + 8) = v17;
    v13 = v27;
    if ( !*(_BYTE *)v27 )
    {
      v21 = v10;
      v22 = v11;
      v14 = re2::Compiler::DotStar(v25, v24);
      v19 = *(_QWORD *)v14;
      v20 = *(_DWORD *)(v14 + 8);
      v17 = *(_QWORD *)re2::Compiler::Cat((__int64)v25, (__int64)v23, &v19, (__int64)&v21);
      v13 = v27;
      v12 = v17;
    }
    *(_DWORD *)(v13 + 12) = v12;
    v15 = re2::Compiler::Finish((re2::Compiler *)v25, a1);
  }
  re2::Compiler::~Compiler((re2::Compiler *)v25);
  return v15;
}
