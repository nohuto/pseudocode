/*
 * XREFs of ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z @ 0x18024531C
 * Callers:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1802304DC (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCopyItemCachedData::s_DataCompare(
        const struct COPY_CACHE_ITEM *a1,
        const struct COPY_CACHE_ITEM *a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**(_QWORD **)a1 + 56LL))(
         *(_QWORD *)a1,
         *(_QWORD *)a2,
         0x10000000LL,
         &v5);
  v3 = v5;
  if ( v2 < 0 )
    return 1;
  return v3;
}
