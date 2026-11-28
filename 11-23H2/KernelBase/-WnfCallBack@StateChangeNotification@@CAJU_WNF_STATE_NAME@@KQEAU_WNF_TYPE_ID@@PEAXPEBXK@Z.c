/*
 * XREFs of ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18014BD30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18014BBDC (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::WnfCallBack(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        unsigned __int64 a4,
        const void *a5,
        ULONG a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != __PAIR64__(*(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x14), *(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x10))
    && a2
    || a3
    || a6 )
  {
    wil::details::in1diag3::Log_NtStatus(
      retaddr,
      (void *)0x141,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0xC000003ELL);
    return 3221225534LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(a4 & -(__int64)(a4 != 0)))(*(_QWORD *)((a4 & -(__int64)(a4 != 0)) + 8));
    return 0LL;
  }
}
