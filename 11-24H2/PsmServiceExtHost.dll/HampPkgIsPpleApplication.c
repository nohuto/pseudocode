/*
 * XREFs of ?HampPkgIsPpleApplication@@YAEPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callees:
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

bool __fastcall HampPkgIsPpleApplication(struct _HAM_APPLICATION *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  _QWORD *Ptr; // rax
  bool v4; // bl

  v1 = (_RTL_SRWLOCK *)*((_QWORD *)a1 + 11);
  HampPkgAcquireLockShared(v1);
  Ptr = v1[41].Ptr;
  v4 = 0;
  if ( Ptr )
  {
    v4 = Ptr[99] == (_QWORD)a1;
  }
  HampPkgReleaseLockShared(v1);
  return v4;
}
