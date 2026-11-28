/*
 * XREFs of ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802C5310
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C44B8 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1802C395C (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     _lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator() @ 0x1802C3994 (_lambda_1428d9af59d8061cc607cf44ea14b5d2_--operator().c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Prog *__fastcall re2::RE2::ReverseProg(_RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  __int64 v3; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 25;
  if ( !__std_init_once_begin_initialize(this + 25, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    v5 = v2;
    lambda_1428d9af59d8061cc607cf44ea14b5d2_::operator()(v3, (__int64)this);
    v6 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v5);
  }
  return (struct re2::Prog *)this[22].Ptr;
}
