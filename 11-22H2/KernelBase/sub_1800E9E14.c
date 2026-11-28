/*
 * XREFs of sub_1800E9E14 @ 0x1800E9E14
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9E14(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned int v5; // r15d
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 result; // rax
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  LODWORD(v12) = v5;
  if ( !v3 )
  {
    sub_1800E5884(a3, &v12, 4uLL);
    v5 = v12;
  }
  v8 = *(_BYTE *)(a1 + 60);
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8 )
  {
    sub_1800E5884(a3, &v12, 8uLL);
    sub_1800E5884(a3, &v13, 8uLL);
    if ( *(_BYTE *)(a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v12;
    v10 = v13;
  }
  v12 = 0LL;
  sub_1800E5884(a3, &v12, 8uLL);
  if ( *(_BYTE *)(a3 + 24) )
  {
    *(_DWORD *)a1 = 2321;
    return 2147748113LL;
  }
  else if ( v8
         && (*(_BYTE *)(a1 + 48) & 1) != 0
         && (result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 176LL))(
                        *(_QWORD *)(a1 + 8),
                        a2,
                        v9,
                        v10),
             (int)result < 0) )
  {
    *(_DWORD *)a1 = 2304;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 80LL))(
               *(_QWORD *)(a1 + 8),
               a2,
               v5,
               v12);
    if ( (int)result >= 0 )
      return 0LL;
    else
      *(_DWORD *)a1 = 2301;
  }
  return result;
}
