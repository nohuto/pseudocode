/*
 * XREFs of ??1?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18002D598
 * Callers:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002E078 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$4 @ 0x180236CD2 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::~vector<SystemSettings::Accessibility::BrailleDeviceInfo>(
        __int64 a1)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v1; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rsi

  v1 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v1);
        v1 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v1 + 128);
      }
      while ( v1 != v3 );
      v1 = *(SystemSettings::Accessibility::BrailleDeviceInfo **)a1;
    }
    std::_Deallocate<16,0>((char *)v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFF80uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
