/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18008C2E0
 * Callers:
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1801766F0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x180494428 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1804957E0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x18008C200 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    operator delete(this, 0x80uLL);
  }
  return v2;
}
