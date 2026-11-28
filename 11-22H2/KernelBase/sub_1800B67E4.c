/*
 * XREFs of sub_1800B67E4 @ 0x1800B67E4
 * Callers:
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 *     sub_18013AF88 @ 0x18013AF88 (sub_18013AF88.c)
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B67E4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6, int a7)
{
  NTSTATUS (__cdecl *v7)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL); // r11
  HMODULE v11; // rax

  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  v11 = sub_180011B28();
  NtUpdateWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, const void *, ULONG, PCWNF_TYPE_ID, const void *, WNF_CHANGE_STAMP, LOGICAL))GetProcAddress(v11, "NtUpdateWnfStateData");
  v7 = NtUpdateWnfStateData;
  if ( NtUpdateWnfStateData )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))v7)(
             a1,
             a2,
             a3,
             0LL,
             0LL,
             a6,
             a7);
  else
    return 3221225785LL;
}
