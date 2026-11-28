/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x1804E4C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1804E4960 (--1CTransferConfirmation@@UEAA@XZ.c)
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
