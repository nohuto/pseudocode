/*
 * XREFs of sub_1800E9334 @ 0x1800E9334
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9334(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned int v5; // esi
  char v8; // r12
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // r15
  __int64 result; // rax
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v13; // [rsp+88h] [rbp+58h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  v12 = v5;
  if ( !v3 )
  {
    sub_1800E5884(a3, &v12, 4uLL);
    v5 = v12;
  }
  v8 = *(_BYTE *)(a1 + 60);
  LOWORD(v12) = 0;
  v9 = 0;
  v13 = 0;
  v10 = 0;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8 )
  {
    sub_1800E5884(a3, &v12, 2uLL);
    sub_1800E5884(a3, &v13, 2uLL);
    if ( *(_BYTE *)(a3 + 24) )
    {
      *(_DWORD *)a1 = 2320;
      return 2147748112LL;
    }
    v9 = v12;
    v10 = v13;
  }
  LOWORD(v12) = 0;
  sub_1800E5884(a3, &v12, 2uLL);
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
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 128LL))(
               *(_QWORD *)(a1 + 8),
               a2,
               v5,
               (unsigned __int16)v12);
    if ( (int)result >= 0 )
      return 0LL;
    else
      *(_DWORD *)a1 = 2301;
  }
  return result;
}
