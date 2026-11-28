/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18001F8F4
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18001F840 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18001FA3C (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::_Copy(__int64 *Src, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r14
  _QWORD *result; // rax
  _QWORD *v12; // rdx

  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  v8 = (void *)std::_Allocate<unsigned short>(v5 + 1, 0LL);
  v10 = (__int64)v8;
  if ( a3 )
  {
    if ( (unsigned __int64)Src[3] < 8 )
      v12 = Src;
    else
      v12 = (_QWORD *)*Src;
    memcpy_0(v8, v12, 2 * a3);
  }
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(Src, v9, 0LL);
  *Src = v10;
  Src[3] = v5;
  result = Src;
  if ( v5 >= 8 )
    result = (_QWORD *)v10;
  Src[2] = a3;
  *((_WORD *)result + a3) = 0;
  return result;
}
