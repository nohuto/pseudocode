/*
 * XREFs of sub_1800E99D4 @ 0x1800E99D4
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E99D4(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned int v5; // esi
  char v8; // r14
  __int64 result; // rax
  unsigned int v10; // [rsp+80h] [rbp+30h] BYREF
  int v11; // [rsp+98h] [rbp+48h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v5 = *(_DWORD *)(a1 + 56);
  v10 = v5;
  if ( !v3 )
  {
    sub_1800E5884(a3, &v10, 4uLL);
    v5 = v10;
  }
  v8 = *(_BYTE *)(a1 + 60);
  v10 = 0;
  v11 = 0;
  *(_BYTE *)(a1 + 60) = 0;
  if ( v8 && (sub_1800E5884(a3, &v10, 4uLL), sub_1800E5884(a3, &v11, 4uLL), *(_BYTE *)(a3 + 24)) )
  {
    *(_DWORD *)a1 = 2320;
    return 2147748112LL;
  }
  else
  {
    v10 = 0;
    sub_1800E5884(a3, &v10, 4uLL);
    if ( *(_BYTE *)(a3 + 24) )
    {
      *(_DWORD *)a1 = 2321;
      return 2147748113LL;
    }
    else if ( v8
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
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 64LL))(
                 *(_QWORD *)(a1 + 8),
                 a2,
                 v5);
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2301;
    }
  }
  return result;
}
