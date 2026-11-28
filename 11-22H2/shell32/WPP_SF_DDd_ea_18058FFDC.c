/*
 * XREFs of WPP_SF_DDd @ 0x18058FFDC
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18058986C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, 29LL, &v5);
}
