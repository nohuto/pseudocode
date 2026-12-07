/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ
 * Callers:
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ
 *     CShellFolderSet_CreateInstance
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CShellFolderSet::~CShellFolderSet(this);
    operator delete(this);
  }
  return v2;
}
