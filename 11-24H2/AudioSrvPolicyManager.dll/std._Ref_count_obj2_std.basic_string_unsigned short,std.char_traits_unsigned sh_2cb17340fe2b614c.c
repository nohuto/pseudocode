/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

void __fastcall std::_Ref_count_obj2<std::wstring>::_Destroy(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx

  v1 = a1 + 16;
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a1 + 16) )
  {
    std::wstring::_Deallocate_for_capacity(v2, *(void **)v1, *(_QWORD *)(v1 + 24));
  }
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_WORD *)v1 = 0;
  *(_QWORD *)(v1 + 24) = 7LL;
}
