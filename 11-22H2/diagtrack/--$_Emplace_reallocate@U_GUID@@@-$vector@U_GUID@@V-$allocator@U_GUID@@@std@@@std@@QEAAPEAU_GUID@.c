/*
 * XREFs of ??$_Emplace_reallocate@U_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@$$QEAU2@@Z @ 0x1801F4404
 * Callers:
 *     ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX$$QEAU_GUID@@@Z @ 0x180209D8C (-push_back@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX$$QEAU_GUID@@@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z @ 0x1800F0A10 (-allocate@-$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x18014B360 (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char *__fastcall std::vector<_GUID>::_Emplace_reallocate<_GUID>(const void **a1, _BYTE *a2, _OWORD *a3)
{
  signed __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rsi
  char *v13; // rdi
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  char *result; // rax
  char *v19; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<_GUID>::allocate(v10, v9);
  v12 = (__int64)v11;
  v19 = v11;
  try
  {
    v13 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_OWORD *)v13 = *a3;
    v14 = a1[1];
    v15 = *a1;
    v16 = v11;
    if ( a2 == v14 )
    {
      v17 = v14 - v15;
    }
    else
    {
      memmove_0(v11, v15, a2 - (_BYTE *)*a1);
      v16 = v13 + 16;
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    memmove_0(v16, v15, v17);
    std::vector<_GUID>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, 16 * v9);
    throw;
  }
  return result;
}
