/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineExternal@@UEAAXIIIIE@Z @ 0x180260050
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall StringFeedbackEngineExternal::UpdateOwnerWindow(
        StringFeedbackEngineExternal *this,
        int a2,
        __int64 a3,
        int a4,
        signed int a5,
        char a6)
{
  __int64 v6; // rcx
  int v7; // eax
  float v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)this + 1);
  v8[0] = (float)a2;
  v8[1] = (float)(int)a3;
  v8[2] = (float)a4;
  v8[3] = (float)a5;
  LOBYTE(a3) = a6;
  v7 = (*(__int64 (__fastcall **)(__int64, float *, __int64))(*(_QWORD *)v6 + 64LL))(v6, v8, a3);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v7,
      SLODWORD(v8[0]));
}
