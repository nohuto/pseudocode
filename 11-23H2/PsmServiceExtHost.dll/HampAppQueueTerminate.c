/*
 * XREFs of ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 */

struct _RM_HAM_ACTIVITY_HOST *__fastcall HampAppQueueTerminate(struct _HAM_APPLICATION *a1, int a2, int a3)
{
  struct _RM_HAM_ACTIVITY_HOST *result; // rax
  struct _RM_HAM_ACTIVITY_HOST *v5; // rbx
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  for ( result = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetFirstHost(a1);
        ;
        result = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetNextHost(v5) )
  {
    v5 = result;
    if ( !result )
    {
      break;
    }
    HampHostQueueTerminateEx((__int64)result, 1u, a3, 0LL, 0, 0, 0LL, &v6);
  }
  return result;
}
