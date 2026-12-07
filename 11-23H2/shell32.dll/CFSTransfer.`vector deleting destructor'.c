/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ
 * Callees:
 *     ??1CFSTransfer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
