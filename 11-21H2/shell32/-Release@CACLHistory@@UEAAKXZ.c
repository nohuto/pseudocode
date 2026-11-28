/*
 * XREFs of ?Release@CACLHistory@@UEAAKXZ @ 0x1804261F0
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x180425FB0 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 *     CACLHistory_CreateInstance @ 0x180426980 (CACLHistory_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180425F0C (--1CACLHistory@@IEAA@XZ.c)
 */

__int64 __fastcall CACLHistory::Release(CACLHistory *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  result = *((unsigned int *)this + 2);
  if ( v1 )
  {
    CACLHistory::~CACLHistory(this);
    operator delete(this);
    return 0LL;
  }
  return result;
}
