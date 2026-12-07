/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ
 * Callers:
 *     ??1NotesManager@@UEAA@XZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v2 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v2 + 8);
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
      v2 += 16LL;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
