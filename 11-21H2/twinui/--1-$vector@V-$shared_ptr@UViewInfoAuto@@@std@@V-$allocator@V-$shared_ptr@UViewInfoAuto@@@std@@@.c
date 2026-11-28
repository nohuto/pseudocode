/*
 * XREFs of ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18014A7AC
 * Callers:
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$0 @ 0x1800DBC74 (_ModalWindowExperienceManager--OnIdleStateChanged_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::HostedApplicationExperienceManager_::_1_::dtor$1 @ 0x1800DE1B7 (_HostedApplicationExperienceManager--HostedApplicationExperienceManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v2 != v3 )
    {
      do
      {
        v4 = (std::_Ref_count_base *)v2[1];
        if ( v4 )
          std::_Ref_count_base::_Decref(v4);
        v2 += 2;
      }
      while ( v2 != v3 );
      v2 = *(_QWORD **)a1;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
