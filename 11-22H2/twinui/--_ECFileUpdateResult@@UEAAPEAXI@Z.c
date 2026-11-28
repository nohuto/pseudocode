/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x180308440
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z @ 0x1800EE5A0 (--_ECFileUpdateResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileUpdateResult@@UEAA@XZ @ 0x1803083C8 (--1CFileUpdateResult@@UEAA@XZ.c)
 */

CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  CFileUpdateResult::~CFileUpdateResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
