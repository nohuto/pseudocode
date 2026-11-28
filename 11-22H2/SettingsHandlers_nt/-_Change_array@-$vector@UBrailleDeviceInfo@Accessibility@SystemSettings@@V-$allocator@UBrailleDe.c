/*
 * XREFs of ?_Change_array@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K1@Z @ 0x18004D738
 * Callers:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18002E158 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18002E084 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v6; // rcx

  v6 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
      v6,
      *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFF80uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + (a3 << 7);
  *(_QWORD *)(a1 + 16) = a2 + (a4 << 7);
}
