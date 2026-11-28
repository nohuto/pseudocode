/*
 * XREFs of sub_1800E8C7C @ 0x1800E8C7C
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800D6A6C @ 0x1800D6A6C (sub_1800D6A6C.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E8C7C(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  unsigned int v8; // r11d
  __int16 v9; // r9
  char v10; // r9
  unsigned __int16 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = (*(_BYTE *)(a1 + 52) & 8) == 0;
  v15 = *(_DWORD *)(a1 + 56);
  if ( !v3 )
    sub_1800E5884(a3, &v15, 4uLL);
  LOBYTE(v15) = 0;
  sub_1800D6A6C(a3, &v15);
  if ( *(_BYTE *)(a3 + 24) )
    goto LABEL_16;
  if ( !(_BYTE)v15 )
    goto LABEL_14;
  v9 = (unsigned __int8)v15;
  if ( (v15 & 0x80u) != 0 )
  {
    LOBYTE(v15) = 0;
    sub_1800D6A6C(v7, &v15);
    if ( !*(_BYTE *)(a3 + 24) )
    {
      v9 = (unsigned __int8)v15 | ((v10 & 0x7F) << 8);
      goto LABEL_8;
    }
LABEL_16:
    *(_DWORD *)a1 = 2322;
    return 2147748114LL;
  }
LABEL_8:
  v11 = v9 - 1;
  if ( v11 )
  {
    v12 = v11;
    v13 = *(_QWORD *)(a3 + 8);
    if ( (unsigned __int64)(v13 + v12) <= *(_QWORD *)(a3 + 16) )
    {
      *(_QWORD *)(a3 + 8) = v13 + v12;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
                 *(_QWORD *)(a1 + 8),
                 a2,
                 v8);
      if ( (int)result < 0 )
      {
        *(_DWORD *)a1 = 2302;
        return result;
      }
      return 0LL;
    }
    *(_BYTE *)(a3 + 24) = 1;
    result = 2147748115LL;
    *(_DWORD *)a1 = 2323;
    return result;
  }
LABEL_14:
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const CHAR *, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             v8,
             pszBase,
             0LL);
  if ( (int)result >= 0 )
    return 0LL;
  *(_DWORD *)a1 = 2304;
  return result;
}
