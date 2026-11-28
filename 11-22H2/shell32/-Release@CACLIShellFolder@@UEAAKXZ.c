/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801C1150
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x180174D10 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x180174D30 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x180174D50 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x180174D70 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x180174D90 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x180174DB0 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     CACLIShellFolder_CreateInstance @ 0x180440D90 (CACLIShellFolder_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1804403DC (--1CACLIShellFolder@@AEAA@XZ.c)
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
