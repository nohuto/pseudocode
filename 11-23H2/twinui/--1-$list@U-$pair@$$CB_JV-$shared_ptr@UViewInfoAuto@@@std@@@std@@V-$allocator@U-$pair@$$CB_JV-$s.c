/*
 * XREFs of ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802CDA8C
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$16 @ 0x1800F5ACE (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$16.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$10 @ 0x1800F5C94 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$10.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800160E0 (-clear@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_J.c)
 */

void __fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::~list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>(
        void **a1)
{
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear((__int64)a1);
  operator delete(*a1);
}
