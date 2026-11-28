/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ @ 0x180342F30
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ @ 0x18016EDE0 (-Release@CBrowseForFolder@@W7EAAKXZ.c)
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ @ 0x18016EE00 (-Release@CBrowseForFolder@@WBA@EAAKXZ.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180342F78 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x180342668 (--1CBrowseForFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CBrowseForFolder::~CBrowseForFolder(this);
    operator delete(this);
  }
  return v2;
}
