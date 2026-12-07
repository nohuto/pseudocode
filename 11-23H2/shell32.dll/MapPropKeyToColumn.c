/*
 * XREFs of MapPropKeyToColumn
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int i; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, i, v4) >= 0; ++i )
  {
    if ( (unsigned int)operator==((__int64)v4, (__int64)&PKEY_Size) )
    {
      return i;
    }
  }
  return 0xFFFFFFFFLL;
}
