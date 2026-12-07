/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UEAAKXZ
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 * Callees:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
