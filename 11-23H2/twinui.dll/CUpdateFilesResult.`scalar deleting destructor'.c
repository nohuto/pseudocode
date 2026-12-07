/*
 * XREFs of ??_GCUpdateFilesResult@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUpdateFilesResult@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CUpdateFilesResult@@UEAA@XZ
 */

CUpdateFilesResult *__fastcall CUpdateFilesResult::`scalar deleting destructor'(CUpdateFilesResult *this, char a2)
{
  CUpdateFilesResult::~CUpdateFilesResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
