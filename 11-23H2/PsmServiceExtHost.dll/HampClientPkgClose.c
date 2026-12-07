/*
 * XREFs of ?HampClientPkgClose@@YAJPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 * Callers:
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HamSrvClosePackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 * Callees:
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampClientPkgClose(_RTL_SRWLOCK **a1)
{
  __int64 v2; // rdx
  int v3; // eax
  struct _HAM_PACKAGE *v4; // rcx
  unsigned int v5; // edi

  HampPkgAcquireLockExclusive(a1[7]);
  v3 = *((_DWORD *)a1 + 16);
  v4 = (struct _HAM_PACKAGE *)a1[7];
  if ( (v3 & 4) != 0 )
  {
    v5 = -1073700861;
    HampPkgReleaseLockExclusive(v4, v2);
  }
  else
  {
    *((_DWORD *)a1 + 16) = v3 | 4;
    HampPkgReleaseLockExclusive(v4, v2);
    CemRcObjectDereference(a1);
    return 0;
  }
  return v5;
}
