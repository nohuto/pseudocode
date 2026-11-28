/*
 * XREFs of sub_1800B6758 @ 0x1800B6758
 * Callers:
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 *     sub_18013AF88 @ 0x18013AF88 (sub_18013AF88.c)
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B6758(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NTSTATUS (__cdecl *v6)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // r11
  HMODULE v9; // rax

  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  v9 = sub_180011B28();
  NtQueryWnfStateData_0 = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v9, "NtQueryWnfStateData");
  v6 = NtQueryWnfStateData_0;
  if ( NtQueryWnfStateData_0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))v6)(a1, 0LL, 0LL, a4, a5, a6);
  else
    return 3221225785LL;
}
