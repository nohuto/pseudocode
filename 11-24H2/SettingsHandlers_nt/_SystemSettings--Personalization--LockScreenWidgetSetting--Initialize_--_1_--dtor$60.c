/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$60 @ 0x1802C14DE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor_60(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(__int64 **)(a2 + 88));
}
