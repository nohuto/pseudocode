/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTransferConfirmation@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
