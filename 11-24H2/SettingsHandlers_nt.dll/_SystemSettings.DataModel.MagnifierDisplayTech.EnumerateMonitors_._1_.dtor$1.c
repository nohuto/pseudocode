/*
 * XREFs of _SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<DISPLAYCONFIG_MODE_INFO>::~vector<DISPLAYCONFIG_MODE_INFO>(a2 + 160);
}
