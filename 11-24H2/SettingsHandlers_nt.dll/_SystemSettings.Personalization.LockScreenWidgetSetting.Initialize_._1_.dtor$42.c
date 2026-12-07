/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$42
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor_42(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(__int64 **)(a2 + 56));
}
