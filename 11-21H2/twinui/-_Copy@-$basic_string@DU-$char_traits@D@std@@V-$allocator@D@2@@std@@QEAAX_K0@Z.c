/*
 * XREFs of ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180023910
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002373C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1800237EC (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180023840 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 */

void __fastcall std::string::_Copy(_QWORD *Src, unsigned __int64 a2, size_t a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // rsi
  _QWORD *v9; // rdx

  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = a2;
  }
  else
  {
    v6 = Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = -2LL;
      if ( v6 <= -2LL - v7 )
        v5 = v7 + v6;
    }
  }
  v8 = 0LL;
  if ( v5 != -1LL )
  {
    v8 = operator new(v5 + 1);
    if ( !v8 )
      std::_Xbad_alloc();
  }
  if ( a3 )
  {
    if ( Src[3] < 0x10uLL )
      v9 = Src;
    else
      v9 = (_QWORD *)*Src;
    memcpy_0(v8, v9, a3);
  }
  if ( Src[3] >= 0x10uLL )
    operator delete((void *)*Src);
  *Src = v8;
  Src[3] = v5;
  if ( v5 < 0x10 )
    v8 = Src;
  Src[2] = a3;
  *((_BYTE *)v8 + a3) = 0;
}
