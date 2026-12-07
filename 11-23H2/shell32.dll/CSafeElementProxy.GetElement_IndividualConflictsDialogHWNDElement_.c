/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z
 * Callers:
 *     _lambda_1091fb78800392c6403b7a591d69e0a8_::operator()
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator()
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::DoInvoke
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v2) )
  {
    v3 = v2;
  }
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
