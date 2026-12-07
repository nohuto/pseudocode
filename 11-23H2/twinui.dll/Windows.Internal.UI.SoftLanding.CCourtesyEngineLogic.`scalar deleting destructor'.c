/*
 * XREFs of ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ
 */

Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`scalar deleting destructor'(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::~CCourtesyEngineLogic(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
