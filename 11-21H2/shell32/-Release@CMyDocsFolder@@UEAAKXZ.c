/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800D7520
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x1800D7440 (CMyDocsFolder_CreateInstance.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x18013F800 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x18013F820 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x1800D7590 (-_FreeFolder@CMyDocsFolder@@AEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
    *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
    *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    *((_DWORD *)this + 6) = 1000;
    CMyDocsFolder::_FreeFolder(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
