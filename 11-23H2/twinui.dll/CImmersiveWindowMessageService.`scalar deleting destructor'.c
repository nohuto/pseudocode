/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ
 */

CImmersiveWindowMessageService *__fastcall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
