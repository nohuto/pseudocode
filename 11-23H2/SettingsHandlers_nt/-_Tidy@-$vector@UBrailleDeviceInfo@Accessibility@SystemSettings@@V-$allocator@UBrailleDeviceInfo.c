/*
 * XREFs of ?_Tidy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXXZ @ 0x18004F354
 * Callers:
 *     ??1?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180035218 (--1-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo@Acc.c)
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800357A4 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18002E084 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Tidy(__int64 a1)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v2; // rcx

  v2 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(
      v2,
      *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFF80uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
