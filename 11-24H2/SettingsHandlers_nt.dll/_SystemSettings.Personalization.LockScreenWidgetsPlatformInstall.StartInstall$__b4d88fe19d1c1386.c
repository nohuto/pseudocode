/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 48) + 200LL;
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(__int64 **)(a2 + 72));
}
