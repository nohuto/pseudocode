/*
 * XREFs of ?Release@CEnumFolderItems@@UEAAKXZ @ 0x1805B56A0
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805B52C0 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805B5A90 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x1805B5700 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Release(CEnumFolderItems *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItems::`vftable';
    CFolderItems::Release(*((CFolderItems **)this + 2));
    operator delete(this);
  }
  return v2;
}
