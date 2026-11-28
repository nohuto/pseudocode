/*
 * XREFs of ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803BC450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x1803BC400 (--1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 */

void **__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`scalar deleting destructor'(
        void **this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::~CCourtesyEngineLogic(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
