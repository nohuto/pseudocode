/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x180585B20
 * Callers:
 *     _lambda_1091fb78800392c6403b7a591d69e0a8_::operator() @ 0x1801388D0 (_lambda_1091fb78800392c6403b7a591d69e0a8_--operator().c)
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator() @ 0x1801389CC (_lambda_8d387e0ec68f045b4e664b0c3106804d_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke @ 0x180138E20 (CSafeElementProxy--InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___--DoInvoke.c)
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180585C1C (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v2) )
    v3 = v2;
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
