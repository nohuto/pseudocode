/*
 * XREFs of ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804EC8D0
 * Callers:
 *     _lambda_09521b6f2c143e24f0d0a4974b600fb4_::operator() @ 0x1804ED1B0 (_lambda_09521b6f2c143e24f0d0a4974b600fb4_--operator().c)
 *     _lambda_ab484b0e9d8fe166fe07eda10290fdb6_::operator() @ 0x1804ED2B8 (_lambda_ab484b0e9d8fe166fe07eda10290fdb6_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::DoInvoke @ 0x1804EE170 (CSafeElementProxy--InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___--DoInvoke.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<IndividualConflictsDialogHWNDElement>(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           IndividualConflictsDialogHWNDElement::Class);
}
