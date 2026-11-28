/*
 * XREFs of ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z @ 0x18022A810
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802282E0 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsputn(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax

  v3 = 0LL;
  for ( i = a3; i > 0; a2 = (unsigned __int16 *)((char *)a2 + v9) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Pnavail(a1);
    if ( v7 <= 0 )
    {
      if ( (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2) == 0xFFFF )
        return v3;
      v8 = 1LL;
      --i;
      v9 = 2LL;
    }
    else
    {
      v8 = i;
      if ( i >= v7 )
        v8 = v7;
      if ( v8 )
        memcpy_0(**(void ***)(a1 + 64), a2, 2 * v8);
      i -= v8;
      **(_DWORD **)(a1 + 88) -= v8;
      **(_QWORD **)(a1 + 64) += 2LL * (int)v8;
      v9 = 2 * v8;
    }
    v3 += v8;
  }
  return v3;
}
