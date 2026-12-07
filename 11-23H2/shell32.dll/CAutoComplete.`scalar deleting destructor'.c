/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
