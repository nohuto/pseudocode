/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x18022A730
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802273BC (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int16 v10; // ax

  v3 = 0LL;
  for ( i = a3; i > 0; a2 = (_WORD *)((char *)a2 + v9) )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail(a1);
    if ( v7 <= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
      if ( v10 == -1 )
        return v3;
      v8 = 1LL;
      *a2 = v10;
      --i;
      v9 = 2LL;
    }
    else
    {
      v8 = i;
      if ( i >= v7 )
        v8 = v7;
      if ( v8 )
        memcpy_0(a2, **(const void ***)(a1 + 56), 2 * v8);
      i -= v8;
      **(_DWORD **)(a1 + 80) -= v8;
      **(_QWORD **)(a1 + 56) += 2LL * (int)v8;
      v9 = 2 * v8;
    }
    v3 += v8;
  }
  return v3;
}
