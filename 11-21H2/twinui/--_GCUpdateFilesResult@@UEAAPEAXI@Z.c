/*
 * XREFs of ??_GCUpdateFilesResult@@UEAAPEAXI@Z @ 0x180332EE0
 * Callers:
 *     ??_ECUpdateFilesResult@@WBA@EAAPEAXI@Z @ 0x1800D3A00 (--_ECUpdateFilesResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x180332744 (--1CUpdateFilesResult@@UEAA@XZ.c)
 */

CUpdateFilesResult *__fastcall CUpdateFilesResult::`scalar deleting destructor'(CUpdateFilesResult *this, char a2)
{
  CUpdateFilesResult::~CUpdateFilesResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
