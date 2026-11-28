/*
 * XREFs of _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor$0 @ 0x180249A91
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::RemoteDesktopPortHandler_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
    *(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 32),
    a2,
    a3,
    a4);
}
