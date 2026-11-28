/*
 * XREFs of ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x18004A99C
 * Callers:
 *     _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$4 @ 0x180236837 (_std--vector_SystemSettings--Accessibility--BrailleDeviceInfo_std--allocator_System_ea_180236837.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(
        __int64 a1,
        SystemSettings::Accessibility::BrailleDeviceInfo *a2,
        SystemSettings::Accessibility::BrailleDeviceInfo *a3)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v4);
      v4 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v4 + 128);
    }
    while ( v4 != a3 );
  }
}
