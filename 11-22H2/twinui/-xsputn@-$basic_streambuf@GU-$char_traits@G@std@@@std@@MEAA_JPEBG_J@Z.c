/*
 * XREFs of ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z @ 0x18023FCA0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x18023D5C0 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsputn(_DWORD **a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rbx
  __int64 v7; // rax
  void ***v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rsi

  v3 = 0LL;
  for ( i = a3; i > 0; a2 = (unsigned __int16 *)((char *)a2 + v10) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Pnavail((__int64)a1);
    if ( v7 <= 0 )
    {
      if ( (*((unsigned __int16 (__fastcall **)(_DWORD **, _QWORD))*a1 + 3))(a1, *a2) == 0xFFFF )
        return v3;
      v9 = 1LL;
      --i;
      v10 = 2LL;
    }
    else
    {
      v8 = (void ***)(a1 + 8);
      v9 = i;
      if ( i >= v7 )
        v9 = v7;
      v10 = 2 * v9;
      if ( v9 )
        memcpy_0(**v8, a2, 2 * v9);
      i -= v9;
      *a1[11] -= v9;
      **v8 = (char *)**v8 + 2 * (int)v9;
    }
    v3 += v9;
  }
  return v3;
}
