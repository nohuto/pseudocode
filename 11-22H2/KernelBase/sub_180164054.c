/*
 * XREFs of sub_180164054 @ 0x180164054
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180163984 @ 0x180163984 (sub_180163984.c)
 *     sub_1801639A8 @ 0x1801639A8 (sub_1801639A8.c)
 *     sub_180163ED4 @ 0x180163ED4 (sub_180163ED4.c)
 */

__int64 __fastcall sub_180164054(__int64 a1, unsigned __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  bool v5; // zf
  __int64 v7; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r9
  unsigned int v14; // ebx
  int v15; // ecx
  unsigned __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+38h] [rbp-8h]

  v17 = a2;
  v5 = (*(_BYTE *)(a1 + 32) & 0x40) == 0;
  v7 = a3;
  v18 = a2;
  v19 = a3;
  v20 = 0LL;
  v10 = a2;
  v11 = a2;
  v12 = 0LL;
  if ( !v5 && !sub_180163ED4(a1, a4) )
  {
    v14 = sub_1801639A8((__int64)&v17, v13 + 44);
    if ( v14 )
    {
LABEL_15:
      sub_180163984(&v17);
      return v14;
    }
    v12 = v20;
    v7 = v19;
    v11 = v18;
    v10 = v17;
  }
  if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
  {
    v12 = v10;
    if ( *(_QWORD *)(a1 + 24) + 1LL < v10 )
      v12 = *(_QWORD *)(a1 + 24) + 1LL;
    v20 = v12;
  }
  if ( (*(_BYTE *)(a1 + 32) & 0x20) != 0 )
  {
    v12 = v10;
    if ( a2 + 1 < v10 )
      v12 = a2 + 1;
    v20 = v12;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(a1 + 40))(*(_QWORD *)(a1 + 48), v7 + 2 * v12, a4);
  if ( v15 == 1223 )
  {
    v14 = 1223;
    goto LABEL_15;
  }
  *a5 = v15;
  if ( v10 > v11 )
    *(_WORD *)(v7 + 2 * v11) = 0;
  return 0LL;
}
