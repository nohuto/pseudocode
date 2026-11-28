/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x1803E4D14
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z @ 0x1800D9870 (--_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x1803E4BD4 (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 */

CImmersiveWindowMessageService *__fastcall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
