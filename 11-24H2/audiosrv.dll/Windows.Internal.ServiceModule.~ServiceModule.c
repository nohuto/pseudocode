/*
 * XREFs of ??1ServiceModule@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_EServiceModule@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$OutOfProcModuleBase@VServiceModule@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1ServiceModuleBase@Internal@Windows@@QEAA@XZ
 */

void __fastcall Windows::Internal::ServiceModule::~ServiceModule(
        Windows::Internal::ServiceModule *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::ServiceModule>::~OutOfProcModuleBase<Windows::Internal::ServiceModule>(
    (Windows::Internal::ServiceModule *)((char *)this + 40),
    a2,
    a3);
  Windows::Internal::ServiceModuleBase::~ServiceModuleBase(this);
}
