/*
 * XREFs of ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x140095E1C
 * Callers:
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z @ 0x14009552C (--$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z.c)
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x14009558C (--$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z.c)
 * Callees:
 *     atexit @ 0x14003C498 (atexit.c)
 *     ??1Completer@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ @ 0x140095840 (--1Completer@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPINIT_ONCE v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(
         &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper;
    v9 = &qword_1400CBA68;
    qword_1400CBA68 = (__int64)&OOBEHealthLogging::`vftable';
    qword_1400CBA80 = (__int64)&`CandidateAccountManagerPolicyTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
