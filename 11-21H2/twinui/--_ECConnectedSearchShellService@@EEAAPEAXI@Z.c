/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z @ 0x18019C494
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z @ 0x1800C42E0 (--_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x180199408 (--1CConnectedSearchShellService@@EEAA@XZ.c)
 */

CConnectedSearchShellService *__fastcall CConnectedSearchShellService::`vector deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
