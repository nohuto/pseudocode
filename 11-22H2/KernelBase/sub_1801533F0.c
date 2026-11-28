/*
 * XREFs of sub_1801533F0 @ 0x1801533F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18015329C @ 0x18015329C (sub_18015329C.c)
 */

__int64 __fastcall sub_1801533F0(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        unsigned __int64 a4,
        const void *a5,
        ULONG a6)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != __PAIR64__(*(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x14), *(_DWORD *)((a4 & -(__int64)(a4 != 0)) + 0x10))
    && a2
    || a3
    || a6 )
  {
    sub_18015329C(
      (int)retaddr,
      321,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      3221225534LL);
    return 3221225534LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(a4 & -(__int64)(a4 != 0)))(*(_QWORD *)((a4 & -(__int64)(a4 != 0)) + 8));
    return 0LL;
  }
}
