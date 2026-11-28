/*
 * XREFs of MapPropKeyToColumn @ 0x1805A3104
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18038B3C0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 152LL))(a1, i, v5) >= 0; ++i )
  {
    if ( v6 == 12 )
    {
      v3 = v5[0] - *(_QWORD *)&PKEY_Size.fmtid.Data1;
      if ( v5[0] == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
        v3 = v5[1] - *(_QWORD *)PKEY_Size.fmtid.Data4;
      if ( !v3 )
        return i;
    }
  }
  return 0xFFFFFFFFLL;
}
