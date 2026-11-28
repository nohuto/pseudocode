/*
 * XREFs of CreateConditionFromFullText @ 0x180164F06
 * Callers:
 *     DoesBoundedItemArrayMatchAQS @ 0x18025FA00 (DoesBoundedItemArrayMatchAQS.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateFilterFromFullText @ 0x1802626C0 (SHCreateFilterFromFullText.c)
 */

__int64 __fastcall CreateConditionFromFullText(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHCreateFilterFromFullText(&PKEY_FullText, a1, a1, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
