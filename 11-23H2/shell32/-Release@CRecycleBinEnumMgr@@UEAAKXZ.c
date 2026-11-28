/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180494B50
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x180493FB0 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x180493B38 (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinEnumMgr::~CRecycleBinEnumMgr(this);
    operator delete(this);
  }
  return v2;
}
