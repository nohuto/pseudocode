/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180267FE0
 * Callers:
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C09C (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 * Callees:
 *     ?_Tidy@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040BA8 (-_Tidy@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::AggregateField>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::AggregateField>>(
        __int64 **a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy(v1);
  return result;
}
