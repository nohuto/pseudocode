/*
 * XREFs of ?HampHostGetDepGroupDisposition@@YA?AW4_HAM_HOST_DEPENDENCY_GROUP_DISPOSITION@@PEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupVerifyHostDispositionAndEnterWorker@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HampHostGetDepGroupDisposition(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a1 + 704);
  v3 = *(_QWORD *)(a2 + 704);
  if ( !v2 )
  {
    return (unsigned int)(v3 != 0) + 1;
  }
  if ( v2 == v3 )
  {
    return 0LL;
  }
  return (unsigned int)(v3 != 0) + 2;
}
