/*
 * XREFs of MapPropKeyToColumn @ 0x1806512E4
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040CA20 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int i; // ebx
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)a1 + 152LL))(a1, i, &v4) >= 0; ++i )
  {
    if ( (unsigned int)operator==(&v4, &PKEY_Size.fmtid) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
