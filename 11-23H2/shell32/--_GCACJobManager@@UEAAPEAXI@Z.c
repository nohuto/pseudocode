/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1801D7100
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D7200 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x1801D70AE (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
