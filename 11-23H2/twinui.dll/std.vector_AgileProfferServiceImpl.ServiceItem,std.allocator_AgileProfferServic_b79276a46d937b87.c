/*
 * XREFs of ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callees:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - v2) >> 3);
  if ( !result )
  {
    v4 = 0xCCCCCCCCCCCCCCCDuLL * ((v2 - *a1) >> 3);
    if ( v4 == 0x666666666666666LL )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v5 = v4 + 1;
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
    v7 = 0LL;
    if ( 0x666666666666666LL - (v6 >> 1) >= v6 )
    {
      v7 = v6 + (v6 >> 1);
    }
    if ( v7 >= v5 )
    {
      v5 = v7;
    }
    return std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(a1, v5);
  }
  return result;
}
