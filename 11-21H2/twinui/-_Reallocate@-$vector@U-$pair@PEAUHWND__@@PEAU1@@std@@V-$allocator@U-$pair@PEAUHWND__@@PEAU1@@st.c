/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E8410
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E8BC8 (-_Reserve@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@U12@@std@@YAPEAU?$pair@PEAUHWND__@@PEAU1@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C98CC (--$_Uninit_move@PEAU-$pair@PEAUHWND__@@PEAU1@@std@@PEAU12@V-$allocator@U-$pair@PEAUHWND__@@PEAU1.c)
 */

void __fastcall std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  signed __int64 v5; // rsi
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  a1[1] = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
