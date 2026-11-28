/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1801703C0
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18040EEEC (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CRecycleBinFinishOperation@@AEAA@XZ @ 0x18040EDA0 (--1CRecycleBinFinishOperation@@AEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinFinishOperation::~CRecycleBinFinishOperation(this);
    operator delete(this);
  }
  return v2;
}
