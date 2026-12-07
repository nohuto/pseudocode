/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUniversalDelegateFolder *__fastcall CUniversalDelegateFolder::`scalar deleting destructor'(
        CUniversalDelegateFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
