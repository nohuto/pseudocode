/*
 * XREFs of sub_18012C7A4 @ 0x18012C7A4
 * Callers:
 *     sub_180073710 @ 0x180073710 (sub_180073710.c)
 *     sub_18008ADA8 @ 0x18008ADA8 (sub_18008ADA8.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18012CC68 @ 0x18012CC68 (sub_18012CC68.c)
 */

__int64 __fastcall sub_18012C7A4(int a1, __int16 a2, int a3)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // rax
  HMODULE v4; // rax
  int v6; // [rsp+48h] [rbp+20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp+24h]
  __int16 v8; // [rsp+4Eh] [rbp+26h]

  v8 = 0;
  v6 = a1;
  v7 = a2;
  if ( a3 )
    v8 |= 1u;
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))qword_180384E90;
  if ( qword_180384E90 )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  v4 = (HMODULE)sub_18012CC68();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(v4, "RtlNotifyFeatureUsage");
  qword_180384E90 = (__int64)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  else
    return 3221225785LL;
}
