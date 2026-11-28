/*
 * XREFs of TBCContainsObject @ 0x180276CBC
 * Callers:
 *     ICIX2SEI @ 0x1802C0128 (ICIX2SEI.c)
 * Callees:
 *     TBCGetObjectParam @ 0x1800A8FC8 (TBCGetObjectParam.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCContainsObject(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)TBCGetObjectParam(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
