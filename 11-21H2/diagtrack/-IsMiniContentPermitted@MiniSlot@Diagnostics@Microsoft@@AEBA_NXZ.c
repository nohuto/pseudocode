/*
 * XREFs of ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801761B8
 * Callers:
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180175AAC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180263930 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180263EF0 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(Microsoft::Diagnostics::MiniSlot *this)
{
  int v1; // eax

  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) == 0
    || (v1 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1440)) != 0 )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
