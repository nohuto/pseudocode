/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CFileUpdateResult@@UEAA@XZ
 */

CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  CFileUpdateResult::~CFileUpdateResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
