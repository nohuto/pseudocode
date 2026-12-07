/*
 * XREFs of ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@W7EAAKXZ
 *     CDriveTypeCategorizer_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageSystemTypeCategorizer::Release(CStorageSystemTypeCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IShellFolder2>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
