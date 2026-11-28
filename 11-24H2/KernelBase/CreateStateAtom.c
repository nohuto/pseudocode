/*
 * XREFs of CreateStateAtom @ 0x180102DE0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z @ 0x18013C754 (--0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z.c)
 *     _lambda_354844259878772fedb0c46f3cd226fb_::operator() @ 0x18013CE48 (_lambda_354844259878772fedb0c46f3cd226fb_--operator().c)
 */

unsigned __int16 *CreateStateAtom()
{
  _lambda_7ebd78b2285e536b77fc09a556478e61_ *v0; // rax
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v0 = _lambda_7ebd78b2285e536b77fc09a556478e61_::_lambda_7ebd78b2285e536b77fc09a556478e61_(
         (_lambda_7ebd78b2285e536b77fc09a556478e61_ *)&v7,
         (const unsigned __int16 **)&v6);
  v1 = lambda_354844259878772fedb0c46f3cd226fb_::operator()(v0);
  v2 = v1;
  if ( v1 < 0 )
  {
    Logging::LogApiSetError((char *)L"CreateStateAtom", v1);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x724,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v2,
        v4);
  }
  SetLastError_0((unsigned __int16)v2);
  return v6;
}
