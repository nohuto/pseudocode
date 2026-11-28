/*
 * XREFs of ?_Reallocate_exactly@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18022DE60
 * Callers:
 *     _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x1800D1CB8 (_lambda_8c3e56243524acb1f37ad7dfed7e86ca_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800BD3B8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180102250 (--$_Uninitialized_move@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  size_t size_of; // rax
  char *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v13; // [rsp+30h] [rbp+8h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v6;
  try
  {
    std::_Uninitialized_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
      *a1,
      a1[1],
      (__int64)v6);
    v7 = a2;
    v8 = v4;
    v10 = v9;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v13, 40 * a2);
    throw;
  }
  return std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
           v11,
           v10,
           v8,
           v7);
}
