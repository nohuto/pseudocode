/*
 * XREFs of ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x180334318
 * Callers:
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1803344EC (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800BA944 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z @ 0x1800F0EF0 (-allocate@-$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x18014AC30 (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

_OWORD *__fastcall std::vector<_GUID>::_Emplace_reallocate<_GUID &>(const void **a1, _BYTE *a2, _OWORD *a3)
{
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  _OWORD *v12; // rdi
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  void *v15; // rcx
  size_t v16; // r8

  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v11 = std::allocator<_GUID>::allocate(v10, v9);
  v12 = (_OWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  *v12 = *a3;
  v13 = a1[1];
  v14 = *a1;
  v15 = v11;
  if ( a2 == v13 )
  {
    v16 = v13 - v14;
  }
  else
  {
    memmove_0(v11, v14, a2 - (_BYTE *)*a1);
    v15 = v12 + 1;
    v16 = (_BYTE *)a1[1] - a2;
    v14 = a2;
  }
  memmove_0(v15, v14, v16);
  std::vector<_GUID>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v12;
}
