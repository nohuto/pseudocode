/*
 * XREFs of std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___ @ 0x1802971B8
 * Callers:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x180297EAC (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x180288100 (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180297470 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___(
        _RTL_RUN_ONCE *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  void *v8; // [rsp+40h] [rbp+8h]
  __int64 fPending; // [rsp+48h] [rbp+10h] BYREF

  fPending = a2;
  if ( !__std_init_once_begin_initialize(a1, 0, (PBOOL)&fPending, 0LL) )
    abort();
  if ( (_DWORD)fPending )
  {
    v6 = a1;
    v7 = 4;
    v5 = *a3;
    v8 = operator new(0xD0uLL);
    *(_QWORD *)(v5 + 136) = re2::DFA::DFA(v8, v5, 0LL, *(_QWORD *)(v5 + 128) / 2LL, v6, 4);
    v7 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v6);
  }
}
