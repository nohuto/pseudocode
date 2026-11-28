/*
 * XREFs of sub_18000F5F4 @ 0x18000F5F4
 * Callers:
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F5F4(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = **(_DWORD **)(a1 + 8);
  if ( a2 > v6 )
    return 2147942487LL;
  if ( v6 > ~a3 )
  {
    sub_180015C60(retaddr, 263LL, "onecore\\base\\appmodel\\common\\stringbuilder.cpp", 2147942934LL);
    return 2147942934LL;
  }
  else if ( v6 + a3 > 0x3FFFFFFF )
  {
    return 2147943683LL;
  }
  else
  {
    v7 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_180015C60(retaddr, 269LL, "onecore\\base\\appmodel\\common\\stringbuilder.cpp", (unsigned int)v7);
      return v8;
    }
    else
    {
      if ( (_DWORD)v4 != v6 )
        memmove(
          (void *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 2LL * (unsigned int)(v4 + a3)),
          (const void *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 2 * v4),
          2LL * (v6 - (unsigned int)v4));
      return 0LL;
    }
  }
}
