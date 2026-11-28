/*
 * XREFs of std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___ @ 0x180297048
 * Callers:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x180297EAC (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x180288100 (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180297470 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___(
        _RTL_RUN_ONCE *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  void *v6; // rcx
  __int64 v7; // r9
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  void *v10; // [rsp+40h] [rbp+8h]
  __int64 fPending; // [rsp+48h] [rbp+10h] BYREF

  fPending = a2;
  if ( !__std_init_once_begin_initialize(a1, 0, (PBOOL)&fPending, 0LL) )
    abort();
  if ( (_DWORD)fPending )
  {
    v8 = a1;
    v9 = 4;
    v5 = *a3;
    if ( *(_BYTE *)(*a3 + 2) )
    {
      v10 = operator new(0xD0uLL);
      v7 = *(_QWORD *)(v5 + 128);
      v6 = v10;
    }
    else
    {
      v6 = operator new(0xD0uLL);
      v7 = *(_QWORD *)(v5 + 128) / 2LL;
    }
    *(_QWORD *)(v5 + 144) = re2::DFA::DFA(v6, v5, 1LL, v7, v8, v9);
    v9 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v8);
  }
}
