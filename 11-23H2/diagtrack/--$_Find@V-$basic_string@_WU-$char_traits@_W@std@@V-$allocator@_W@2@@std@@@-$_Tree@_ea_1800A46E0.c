/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800A46E0
 * Callers:
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800A46B8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800A46B8.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // r14
  __int64 *v5; // rdi
  _QWORD *v6; // rdx
  __int64 *v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  int v10; // r12d
  int v11; // eax
  int v12; // ebx
  __int64 *v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int64 v17; // r8
  int v18; // eax
  int v19; // ebx

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = a2;
    if ( a2[3] >= 8uLL )
      v6 = (_QWORD *)*a2;
    v7 = v5 + 4;
    v8 = a2[2];
    if ( (unsigned __int64)v5[7] >= 8 )
      v7 = (__int64 *)v5[4];
    v9 = v5[6];
    v10 = *((_DWORD *)a2 + 4);
    if ( v8 >= v9 )
      v8 = v5[6];
    v11 = _o__wcsnicmp(v7, v6, v8);
    if ( v11 )
      v12 = v11;
    else
      v12 = v9 - v10;
    if ( v12 >= 0 )
    {
      v2 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( *((_BYTE *)v2 + 25) )
    return (__int64 *)*a1;
  v13 = v2 + 4;
  if ( (unsigned __int64)v2[7] >= 8 )
    v13 = (__int64 *)v2[4];
  v14 = a2;
  v15 = v2[6];
  if ( a2[3] >= 8uLL )
    v14 = (_QWORD *)*a2;
  v16 = a2[2];
  v17 = v2[6];
  if ( v15 >= v16 )
    v17 = a2[2];
  v18 = _o__wcsnicmp(v14, v13, v17);
  v19 = v16 - v15;
  if ( !v18 )
    v18 = v19;
  if ( v18 < 0 )
    return (__int64 *)*a1;
  else
    return v2;
}
