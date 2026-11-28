/*
 * XREFs of sub_1800E9F68 @ 0x1800E9F68
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9F68(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned int v5; // esi
  char v8; // r12
  unsigned __int8 v9; // r14
  unsigned __int8 v10; // r15
  __int64 result; // rax
  __int64 v12; // r9
  unsigned int v13; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int8 v14; // [rsp+88h] [rbp+58h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  v13 = v5;
  if ( !v3 )
  {
    sub_1800E5884(a3, &v13, 4uLL);
    v5 = v13;
  }
  v8 = *(_BYTE *)(a1 + 60);
  v9 = 0;
  v10 = 0;
  LOBYTE(v13) = 0;
  v14 = 0;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8 )
  {
    sub_1800E5884(a3, &v13, 1uLL);
    sub_1800E5884(a3, &v14, 1uLL);
    if ( *(_BYTE *)(a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v13;
    v10 = v14;
  }
  LOBYTE(v13) = 0;
  sub_1800E5884(a3, &v13, 1uLL);
  if ( *(_BYTE *)(a3 + 24) )
  {
    *(_DWORD *)a1 = 2321;
    return 2147748113LL;
  }
  else if ( v8
         && (*(_BYTE *)(a1 + 48) & 1) != 0
         && (result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 176LL))(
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
    LOBYTE(v12) = v13;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 160LL))(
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
