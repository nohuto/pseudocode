/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x1804AB7E0
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1804AB5F0 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 *     CACLHistory_CreateInstance @ 0x1804ABDB0 (CACLHistory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x1804AB540 (--1CACLHistory@@IEAA@XZ.c)
 */

__int64 __fastcall CACLHistory::Release(CACLHistory *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( !(_DWORD)result )
  {
    CACLHistory::~CACLHistory(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
