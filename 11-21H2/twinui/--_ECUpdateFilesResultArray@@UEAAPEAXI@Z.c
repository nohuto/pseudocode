/*
 * XREFs of ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z @ 0x180332F20
 * Callers:
 *     ??_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z @ 0x1800D3A20 (--_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x180332784 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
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
