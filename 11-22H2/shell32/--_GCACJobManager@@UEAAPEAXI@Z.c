/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1801D6C90
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D6D90 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x1801D6C3E (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
