/*
 * XREFs of ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180227AE4
 * Callers:
 *     FindIDListbyFilterFlags @ 0x1800BA538 (FindIDListbyFilterFlags.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802296E8 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMatchedFilterFromIDList(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 168LL))(a1, a2, &v10) >= 0
    && v10 == 2
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 72LL))(v9, v11) >= 0 && (v11[0] & 1) != 0 )
    {
      v7 = 0;
      *a4 = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v7;
}
