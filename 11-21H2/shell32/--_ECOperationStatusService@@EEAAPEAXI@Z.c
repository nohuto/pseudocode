/*
 * XREFs of ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x18036E130
 * Callers:
 *     ??_ECOperationStatusService@@GFI@EAAPEAXI@Z @ 0x18013DC80 (--_ECOperationStatusService@@GFI@EAAPEAXI@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x180375880 (-Release@COperationStatusService@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC (--1COperationStatusService@@EEAA@XZ.c)
 */

COperationStatusService *__fastcall COperationStatusService::`vector deleting destructor'(
        COperationStatusService *this,
        char a2)
{
  COperationStatusService::~COperationStatusService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
