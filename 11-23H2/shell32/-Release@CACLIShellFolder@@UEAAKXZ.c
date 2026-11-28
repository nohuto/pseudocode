/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801C15C0
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x180175260 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x180175280 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x1801752A0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x1801752C0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x1801752E0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x180175300 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     CACLIShellFolder_CreateInstance @ 0x180440570 (CACLIShellFolder_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18043FBBC (--1CACLIShellFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) - 1);
  *((_DWORD *)this + 14) = result;
  if ( !(_DWORD)result )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
