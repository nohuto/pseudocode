/*
 * XREFs of ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1804B00D8
 * Callers:
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804B0DC4 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetKeyForListViewColumn(CListViewHost *this, __int64 a2, struct _tagpropertykey *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v7 = 0LL;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 112);
  v8 = 0LL;
  LODWORD(v7) = 8;
  v9 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v4 + 488LL))(v4, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
             *((_QWORD *)this + 129),
             0LL,
             HIDWORD(v8),
             a3);
  return result;
}
