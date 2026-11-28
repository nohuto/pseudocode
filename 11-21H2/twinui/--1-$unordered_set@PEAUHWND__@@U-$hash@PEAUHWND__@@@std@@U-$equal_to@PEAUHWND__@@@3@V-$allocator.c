/*
 * XREFs of ??1?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ @ 0x18035C4B4
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1800DAF89 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x180024D44 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::unordered_set<HWND__ *>::~unordered_set<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>,std::allocator<HWND__ *>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  std::list<HWND__ *>::clear(a1);
  operator delete(*(void **)a1);
}
