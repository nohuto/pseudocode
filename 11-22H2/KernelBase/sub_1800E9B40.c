/*
 * XREFs of sub_1800E9B40 @ 0x1800E9B40
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9B40(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  char v7; // r14
  __int64 result; // rax
  __int64 v9; // [rsp+90h] [rbp+30h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  LODWORD(v9) = v3;
  if ( (*(_BYTE *)(a1 + 52) & 8) != 0 )
  {
    sub_1800E5884(a3, &v9, 4uLL);
    v3 = v9;
  }
  v7 = *(_BYTE *)(a1 + 60);
  v9 = 0LL;
  v10 = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v7 && (sub_1800E5884(a3, &v9, 8uLL), sub_1800E5884(a3, &v10, 8uLL), *(_BYTE *)(a3 + 24)) )
  {
    *(_DWORD *)a1 = 2320;
    return 2147748112LL;
  }
  else
  {
    v9 = 0LL;
    sub_1800E5884(a3, &v9, 8uLL);
    if ( *(_BYTE *)(a3 + 24) )
    {
      *(_DWORD *)a1 = 2321;
      return 2147748113LL;
    }
    else if ( v7
           && (*(_BYTE *)(a1 + 48) & 1) != 0
           && (result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 168LL))(
                          *(_QWORD *)(a1 + 8),
                          a2),
               (int)result < 0) )
    {
      *(_DWORD *)a1 = 2304;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(
                 *(_QWORD *)(a1 + 8),
                 a2,
                 v3);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
