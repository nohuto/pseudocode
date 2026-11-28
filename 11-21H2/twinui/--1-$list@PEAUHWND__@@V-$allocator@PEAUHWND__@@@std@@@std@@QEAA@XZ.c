/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x18035C48C
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$16 @ 0x1800DAFA2 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$16.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x180024D44 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::list<HWND__ *>::clear((__int64)a1);
  operator delete(*a1);
}
