/*
 * XREFs of ?Release@CEnumFolderItems@@UEAAKXZ
 * Callers:
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CFolderItems@@UEAAKXZ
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
