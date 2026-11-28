/*
 * XREFs of ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800DD8F4
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012D430 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800DCD1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800DEE5C (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 v5; // rax
  __int128 v6; // xmm0
  _OWORD *v7; // rdx
  _QWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF
  char v10; // [rsp+40h] [rbp-28h]
  __int128 v11; // [rsp+48h] [rbp-20h] BYREF

  v9[1] = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 440);
  v9[2] = a1 + 440;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 440));
  v10 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = **(_QWORD **)(a1 + 520);
  v9[0] = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = *(_OWORD *)(v5 + 28);
    v11 = v6;
    v7 = (_OWORD *)a2[1];
    if ( v7 == (_OWORD *)a2[2] )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(a2, v7, &v11);
    }
    else
    {
      *v7 = v6;
      a2[1] += 16LL;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(v9);
    v5 = v9[0];
  }
  _Mtx_unlock(v4);
  return a2;
}
