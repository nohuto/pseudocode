/*
 * XREFs of ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAXXZ
 * Callers:
 *     ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??1?$unordered_map@_JV?$shared_ptr@UViewInfoAuto@@@std@@U?$hash@_J@2@U?$equal_to@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??1ModalWindowExperienceManager@@EEAA@XZ
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD **result; // rax
  _QWORD *v4; // rsi
  std::_Ref_count_base *v5; // rcx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  result = *(_QWORD ***)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      v5 = (std::_Ref_count_base *)v2[4];
      if ( v5 )
      {
        std::_Ref_count_base::_Decref(v5);
      }
      result = (_QWORD **)operator delete((__int64)v2);
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  return result;
}
