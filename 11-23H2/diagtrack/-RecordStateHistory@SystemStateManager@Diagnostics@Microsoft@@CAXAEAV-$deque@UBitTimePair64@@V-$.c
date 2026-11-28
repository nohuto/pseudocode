/*
 * XREFs of ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1801B5CB0
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B57A4 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B6140 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ??$emplace_front@AEBUBitTimePair64@@@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA?A_TAEBUBitTimePair64@@@Z @ 0x1801B1ECC (--$emplace_front@AEBUBitTimePair64@@@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@.c)
 *     ??$emplace_front@UBitTimePair64@@@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA?A_T$$QEAUBitTimePair64@@@Z @ 0x1801B1FA4 (--$emplace_front@UBitTimePair64@@@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@st.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SystemStateManager::RecordStateHistory(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  if ( *(_QWORD *)(a1 + 32) )
  {
    std::deque<BitTimePair64>::emplace_front<BitTimePair64 const &>(a1, &v6);
    result = *(_QWORD *)(a1 + 32);
    if ( result > 8 )
    {
      *(_QWORD *)(a1 + 32) = --result;
      if ( !result )
        *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
  else
  {
    v5 = a2;
    return std::deque<BitTimePair64>::emplace_front<BitTimePair64>(a1, &v5);
  }
  return result;
}
