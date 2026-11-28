/*
 * XREFs of ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x1804A78F4
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1804A75EC (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x1802CD6E8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CInsertDiscDialog::_Init(CInsertDiscDialog *this)
{
  int v1; // edx
  const WCHAR *v2; // rdi
  __int64 v4; // rdx

  v1 = *(_DWORD *)this;
  v2 = (const WCHAR *)((char *)this + 4);
  *((_WORD *)this + 2) = 0;
  PathBuildRootW((LPWSTR)this + 2, v1);
  return ILCreateFromPathEx(v2, v4, 2, (LPITEMIDLIST *)this + 2, 0LL);
}
