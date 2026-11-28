/*
 * XREFs of ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802D9A28
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802C959C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??0?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAA@XZ @ 0x1802D8A10 (--0-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAA@XZ.c)
 *     ??1?$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ @ 0x1802D8A60 (--1-$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802D9E90 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct re2::Regexp *__fastcall re2::Regexp::Simplify(re2::Regexp *this)
{
  re2::Regexp *v2; // rax
  re2::Regexp *v3; // rsi
  re2::Regexp *v4; // rbx
  re2::Regexp *v6; // rdi
  _QWORD v7[6]; // [rsp+28h] [rbp-19h] BYREF
  char v8; // [rsp+58h] [rbp+17h]
  int v9; // [rsp+5Ch] [rbp+1Bh]
  _QWORD v10[6]; // [rsp+60h] [rbp+1Fh] BYREF
  char v11; // [rsp+90h] [rbp+4Fh]
  int v12; // [rsp+94h] [rbp+53h]

  re2::Regexp::Walker<re2::Regexp *>::Walker<re2::Regexp *>((__int64)v7);
  v7[0] = &re2::CoalesceWalker::`vftable';
  v9 = 1000000;
  v2 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(v7, this);
  v3 = v2;
  v4 = 0LL;
  if ( !v2 )
    goto LABEL_2;
  if ( v8 )
  {
    re2::Regexp::Decref(v2);
LABEL_2:
    re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(v7);
    return 0LL;
  }
  re2::Regexp::Walker<re2::Regexp *>::Walker<re2::Regexp *>((__int64)v10);
  v10[0] = &re2::SimplifyWalker::`vftable';
  v12 = 1000000;
  v6 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(v10, v3);
  re2::Regexp::Decref(v3);
  if ( !v6 )
  {
    re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(v10);
    goto LABEL_2;
  }
  if ( v11 )
    re2::Regexp::Decref(v6);
  else
    v4 = v6;
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(v10);
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(v7);
  return v4;
}
