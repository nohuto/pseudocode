/*
 * XREFs of ??_EServiceModule@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     ??_EServiceModule@Internal@Windows@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1?$OutOfProcModuleBase@VServiceModule@Internal@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1ServiceModuleBase@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Windows::Internal::ServiceModule *__fastcall Windows::Internal::ServiceModule::`vector deleting destructor'(
        Windows::Internal::ServiceModule *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v4; // bl

  v4 = a2;
  Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::ServiceModule>::~OutOfProcModuleBase<Windows::Internal::ServiceModule>(
    (Windows::Internal::ServiceModule *)((char *)this + 40),
    a2,
    a3);
  Windows::Internal::ServiceModuleBase::~ServiceModuleBase(this);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
