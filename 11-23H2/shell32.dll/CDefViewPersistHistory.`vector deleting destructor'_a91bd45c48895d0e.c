/*
 * XREFs of ??_ECDefViewPersistHistory@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDefViewPersistHistory@@W7EAAPEAXI@Z
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ
 * Callees:
 *     ??1CDefViewPersistHistory@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDefViewPersistHistory *__fastcall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  CDefViewPersistHistory::~CDefViewPersistHistory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
