/*
 * XREFs of ?RmpPartitionAddRemoveHost@@YAJPEAU_RM_PARTITION@@JK@Z
 * Callers:
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpPolicyResizeScratchBuffers@@YAJPEAU_RM_POLICY_WORK_BUFFER@@KK@Z
 */

__int64 __fastcall RmpPartitionAddRemoveHost(_RTL_BITMAP *a1, int a2, int a3)
{
  __int64 result; // rax

  a1[13].SizeOfBitMap += a2;
  result = RmpPolicyResizeScratchBuffers(a1 + 10, a1[13].SizeOfBitMap, a3);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
