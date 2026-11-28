/*
 * XREFs of sub_1800EF2B8 @ 0x1800EF2B8
 * Callers:
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 * Callees:
 *     sub_1800E5654 @ 0x1800E5654 (sub_1800E5654.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EF2B8(__int64 a1)
{
  __int64 v1; // rsi
  _BYTE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE *v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v3 = (_BYTE *)sub_1800E5654(a1 + 16);
  if ( !v3 || *v3 != 0x80 )
    return 2147943177LL;
  sub_1800E5654(v4);
  v6 = *(_BYTE **)(a1 + 24);
  if ( (unsigned __int64)v6 < *(_QWORD *)(a1 + 32) && *v6 == 25 )
  {
    sub_1800E5654(v5);
    sub_1800E5884(v7, (void *)(a1 + 52), 4uLL);
    if ( (*(_BYTE *)(a1 + 52) & 4) != 0 )
      sub_1800E5884(v1, (void *)(a1 + 56), 4uLL);
  }
  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_DWORD *)a1 = 2329;
    return 2147748121LL;
  }
  else
  {
    (***(void (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      *(unsigned int *)(a1 + 52),
      *(unsigned int *)(a1 + 56));
    while ( *(_QWORD *)(a1 + 24) < *(_QWORD *)(a1 + 32) )
    {
      v9 = 0;
      result = sub_1800EEC60(a1, &v9, 0LL);
      if ( (int)result < 0 )
        return result;
    }
    if ( *(_BYTE *)(a1 + 40) )
    {
      *(_DWORD *)a1 = 2330;
      return 2147748122LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 184LL))(*(_QWORD *)(a1 + 8));
      if ( (int)result >= 0 )
        return 0LL;
      else
        *(_DWORD *)a1 = 2311;
    }
  }
  return result;
}
