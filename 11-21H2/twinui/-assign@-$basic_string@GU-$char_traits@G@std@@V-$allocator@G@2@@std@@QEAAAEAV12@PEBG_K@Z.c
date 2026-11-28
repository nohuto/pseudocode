/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18001F7A4
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18001F76C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18021A5F8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18001F840 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18001FBD4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18017F530 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::wstring::assign(void **a1, void *Src, void *a3)
{
  unsigned __int64 v6; // rax
  void *v7; // rcx
  void **v8; // rax

  if ( (unsigned __int8)std::wstring::_Inside() )
    return (void **)std::wstring::assign(a1);
  if ( (unsigned __int8)std::wstring::_Grow(a1, a3, 0LL) )
  {
    v6 = (unsigned __int64)a1[3];
    if ( v6 >= 8 )
      v7 = *a1;
    else
      v7 = a1;
    if ( a3 )
    {
      memcpy_0(v7, Src, 2LL * (_QWORD)a3);
      v6 = (unsigned __int64)a1[3];
    }
    if ( v6 < 8 )
      v8 = a1;
    else
      v8 = (void **)*a1;
    a1[2] = a3;
    *((_WORD *)v8 + (_QWORD)a3) = 0;
  }
  return a1;
}
