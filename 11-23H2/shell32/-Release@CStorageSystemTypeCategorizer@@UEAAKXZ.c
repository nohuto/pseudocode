/*
 * XREFs of ?Release@CStorageSystemTypeCategorizer@@UEAAKXZ @ 0x1802DBD30
 * Callers:
 *     ?Release@CStorageSystemTypeCategorizer@@W7EAAKXZ @ 0x18016C680 (-Release@CStorageSystemTypeCategorizer@@W7EAAKXZ.c)
 *     CDriveTypeCategorizer_CreateInstance @ 0x1801A5E40 (CDriveTypeCategorizer_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2738 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
