/*
 * XREFs of ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800B8428
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B80D0 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800F0DEC (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  _QWORD *i; // rbx
  __int128 v6; // xmm0
  _OWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *j; // rax
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 440);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 440));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  for ( i = **(_QWORD ***)(a1 + 520); !*((_BYTE *)i + 25); i = j )
  {
    v6 = *(_OWORD *)((char *)i + 28);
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
    v8 = i[2];
    if ( *(_BYTE *)(v8 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v8);
    }
  }
  _Mtx_unlock(v4);
  return a2;
}
