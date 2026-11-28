/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1805B34C0
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1805B2D80 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800DA144 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::Release(CRecycleBinBaseEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)this);
    operator delete(this);
  }
  return v2;
}
