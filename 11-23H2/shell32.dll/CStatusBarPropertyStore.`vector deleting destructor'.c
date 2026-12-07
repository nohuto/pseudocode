/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarPropertyStore@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  CStatusBarPropertyStore::~CStatusBarPropertyStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
