/*
 * XREFs of ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z @ 0x18032A180
 * Callers:
 *     ??_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z @ 0x1800EEEB0 (--_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x1803299EC (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 */

CUpdateFilesResultArray *__fastcall CUpdateFilesResultArray::`vector deleting destructor'(
        CUpdateFilesResultArray *this,
        char a2)
{
  CUpdateFilesResultArray::~CUpdateFilesResultArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
