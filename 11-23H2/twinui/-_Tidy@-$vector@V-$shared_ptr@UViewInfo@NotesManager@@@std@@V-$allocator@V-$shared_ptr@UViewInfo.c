/*
 * XREFs of ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802E0FE8
 * Callers:
 *     ??1NotesManager@@UEAA@XZ @ 0x1802DE2EC (--1NotesManager@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(void **a1)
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
