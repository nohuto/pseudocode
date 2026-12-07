/*
 * XREFs of ?HampDepGroupGetNextDependencyForHost@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 * Callers:
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetTransitiveTaskCompletionsForHost@@YA_KPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 */

struct _HAM_HOST_DEPENDENCY *__fastcall HampDepGroupGetNextDependencyForHost(struct _HAM_HOST_DEPENDENCY *a1)
{
  struct _HAM_HOST_DEPENDENCY *result; // rax
  __int64 v2; // r10

  result = HampDepGroupGetNextDependency(a1);
  if ( result )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 8) + 24LL) != *(_QWORD *)(*((_QWORD *)result + 1) + 24LL) )
    {
      return 0LL;
    }
  }
  return result;
}
