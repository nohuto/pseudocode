/*
 * XREFs of ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18017C43C
 * Callers:
 *     _ModalWindowExperienceManager::OnIdleStateChanged_::_1_::dtor$0 @ 0x1800F884E (_ModalWindowExperienceManager--OnIdleStateChanged_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::HostedApplicationExperienceManager_::_1_::dtor$1 @ 0x1800FA0C6 (_HostedApplicationExperienceManager--HostedApplicationExperienceManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(void **a1)
{
  char *v2; // rdi
  char *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v2 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v2 != v3 )
    {
      v4 = (std::_Ref_count_base *)*((_QWORD *)v2 + 1);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v2 += 16;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
