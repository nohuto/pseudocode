/*
 * XREFs of ?RmpPolicyFilterActivityHostWithFlags@@YAEPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpActivityHostHasPpleResourceSet@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostIsRevocable@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPolicyActivityHostIsValidEmptyTarget@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 */

bool __fastcall RmpPolicyFilterActivityHostWithFlags(_RTL_SRWLOCK *a1, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  if ( ((unsigned __int8)a2 & 1) != 0 && !RmpActivityHostIsRevocable(a1)
    || (v2 & 2) != 0 && RmpActivityHostHasPpleResourceSet((struct _RM_ACTIVITY_HOST *)a1) )
  {
    return 0;
  }
  if ( (v2 & 4) != 0 )
  {
    return RmpPolicyActivityHostIsValidEmptyTarget((struct _RM_ACTIVITY_HOST *)a1);
  }
  return 1;
}
