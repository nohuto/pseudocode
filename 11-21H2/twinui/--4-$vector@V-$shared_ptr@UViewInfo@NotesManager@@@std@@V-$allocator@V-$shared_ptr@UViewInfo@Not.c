/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6018 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802CDD50 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802E2150 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E36A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E3FB0 (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E48F4 (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4A58 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7154 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C972C (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802E1E34 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x1802EC748 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rsi
  __int64 v5; // r12
  unsigned __int64 v7; // rcx
  __int64 v8; // r13
  __int64 *v9; // rbx
  unsigned __int64 v10; // r15
  __int64 *v11; // rsi
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r15
  std::_Ref_count_base *v15; // rcx

  if ( a1 != a2 )
  {
    v4 = (__int64 *)*a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear();
      return a1;
    }
    v7 = (v5 - (__int64)v4) >> 4;
    v8 = a1[1];
    v9 = (__int64 *)*a1;
    v10 = (v8 - *a1) >> 4;
    if ( v7 <= v10 )
    {
      do
      {
        std::shared_ptr<NotesManager::ViewInfo>::operator=(v9, v4);
        v9 += 2;
        v4 += 2;
      }
      while ( v4 != (__int64 *)v5 );
      v11 = (__int64 *)a1[1];
      while ( v9 != v11 )
      {
        v12 = (std::_Ref_count_base *)v9[1];
        if ( v12 )
          std::_Ref_count_base::_Decref(v12);
        v9 += 2;
      }
      v13 = *a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
LABEL_18:
      a1[1] = v13;
      return a1;
    }
    if ( v7 <= (a1[2] - (__int64)v9) >> 4 )
    {
      v14 = (__int64)&v4[2 * v10];
      if ( v4 != (__int64 *)v14 )
      {
        do
        {
          std::shared_ptr<NotesManager::ViewInfo>::operator=(v9, v4);
          v9 += 2;
          v4 += 2;
        }
        while ( v4 != (__int64 *)v14 );
        v8 = a1[1];
        v5 = a2[1];
      }
      v13 = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
              v14,
              v5,
              v8);
      goto LABEL_18;
    }
    if ( v9 )
    {
      if ( v9 != (__int64 *)v8 )
      {
        do
        {
          v15 = (std::_Ref_count_base *)v9[1];
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
          v9 += 2;
        }
        while ( v9 != (__int64 *)v8 );
        v9 = (__int64 *)*a1;
      }
      operator delete(v9);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(a1, (a2[1] - *a2) >> 4) )
    {
      try
      {
        a1[1] = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
