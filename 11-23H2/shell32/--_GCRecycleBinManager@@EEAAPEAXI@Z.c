/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180493C70
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800857F0 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180086868 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
