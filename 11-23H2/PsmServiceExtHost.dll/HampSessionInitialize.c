/*
 * XREFs of ?HampSessionInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampSessionCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAPEAU_HAM_SESSION@@@Z
 * Callees:
 *     ?HampSystemCdplIsManaged@@YAKXZ
 *     ?HampSystemEdpIsManaged@@YAKXZ
 *     ?HamRcNodeInitializeFromRoot@@YAXP6AXPEAU_CEM_RC_OBJECT@@@ZPEAU_HAM_RC_TREE_ROOT@@PEAU_HAM_RC_TREE_NODE@@@Z
 *     memset_0
 */

void __fastcall HampSessionInitialize(struct _HOST_ACTIVITY_MANAGER *a1, int a2, _RTL_SRWLOCK *a3)
{
  int v6; // esi
  int v7; // eax

  memset_0(a3, 0, 0x98uLL);
  HamRcNodeInitializeFromRoot(
    (void (*)(struct _CEM_RC_OBJECT *))HampUserDestroy,
    (struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 352),
    (struct _HAM_RC_TREE_NODE *)a3);
  *(_OWORD *)&a3[12].Ptr = 0LL;
  RtlInitializeSRWLock(a3 + 12);
  v6 = 0;
  LODWORD(a3[13].Ptr) = 0;
  LODWORD(a3[11].Ptr) = a2;
  if ( (unsigned int)HampSystemCdplIsManaged() || (LOBYTE(v7) = HampSystemEdpIsManaged(), v7) )
  {
    v6 = 1;
  }
  LODWORD(a3[18].Ptr) = v6 | (__int64)a3[18].Ptr & 0xFFFFFFFE;
}
