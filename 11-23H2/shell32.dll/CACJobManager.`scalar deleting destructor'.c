/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ
 * Callees:
 *     ??1CACJobManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
