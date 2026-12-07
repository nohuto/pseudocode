/*
 * XREFs of ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CUpdateFilesResultArray@@UEAA@XZ
 */

CUpdateFilesResultArray *__fastcall CUpdateFilesResultArray::`vector deleting destructor'(
        CUpdateFilesResultArray *this,
        char a2)
{
  CUpdateFilesResultArray::~CUpdateFilesResultArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
