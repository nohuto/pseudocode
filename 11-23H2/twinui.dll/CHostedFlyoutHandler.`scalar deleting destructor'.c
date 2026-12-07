/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CHostedFlyoutHandler@@UEAA@XZ
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  CHostedFlyoutHandler::~CHostedFlyoutHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
