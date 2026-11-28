/*
 * XREFs of sub_1800B6AF0 @ 0x1800B6AF0
 * Callers:
 *     sub_1800B65FC @ 0x1800B65FC (sub_1800B65FC.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_1800B6AF0(__int64 a1)
{
  FARPROC result; // rax
  HMODULE v3; // rax

  result = (FARPROC)qword_1803834C0;
  if ( qword_1803834C0 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  v3 = sub_180011B28();
  result = GetProcAddress(v3, "RtlUnregisterFeatureConfigurationChangeNotification");
  qword_1803834C0 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
