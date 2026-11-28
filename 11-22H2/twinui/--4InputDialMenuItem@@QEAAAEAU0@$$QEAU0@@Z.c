/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802979E8
 * Callers:
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x1802945CC (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1802A0384 (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA-AV-$_Vecto.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180073D30 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18023DF0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x180297B08 (--4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall InputDialMenuItem::operator=(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi

  InputDialToolInfo::operator=();
  v4 = (_QWORD *)(a2 + 72);
  if ( a1 + 72 != a2 + 72 )
  {
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy(a1 + 72);
    *(_QWORD *)(a1 + 72) = *v4;
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
    *v4 = 0LL;
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_QWORD *)(a2 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  std::wstring::assign((void **)(a1 + 104), (void **)(a2 + 104));
  std::wstring::assign((void **)(a1 + 136), (void **)(a2 + 136));
  return a1;
}
