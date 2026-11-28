/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x18023F640
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x18023C574 (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(_DWORD **a1, _WORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rbx
  __int64 v7; // rax
  const void ***v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int16 v11; // ax

  v3 = 0LL;
  for ( i = a3; i > 0; a2 = (_WORD *)((char *)a2 + v10) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail((__int64)a1);
    if ( v7 <= 0 )
    {
      v11 = (*((__int64 (__fastcall **)(_DWORD **))*a1 + 7))(a1);
      if ( v11 == -1 )
        return v3;
      v9 = 1LL;
      *a2 = v11;
      --i;
      v10 = 2LL;
    }
    else
    {
      v8 = (const void ***)(a1 + 7);
      v9 = i;
      if ( i >= v7 )
        v9 = v7;
      v10 = 2 * v9;
      if ( v9 )
        memcpy_0(a2, **v8, 2 * v9);
      i -= v9;
      *a1[10] -= v9;
      **v8 = (char *)**v8 + 2 * (int)v9;
    }
    v3 += v9;
  }
  return v3;
}
