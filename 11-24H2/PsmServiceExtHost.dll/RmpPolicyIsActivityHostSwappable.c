/*
 * XREFs of ?RmpPolicyIsActivityHostSwappable@@YAEPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpSystemIsActivityHostTooLargeForSwap@@YAJPEAU_RM_ACTIVITY_HOST_METRICS@@KPEAK@Z
 *     ?RmpSystemQueryMemUtilMetricsForHosts@@YAJPEAU_RM_ACTIVITY_HOST_METRICS@@KG@Z
 *     memset_0
 */

bool __fastcall RmpPolicyIsActivityHostSwappable(struct _RM_ACTIVITY_HOST *a1)
{
  _BYTE v3[48]; // [rsp+20h] [rbp-48h] BYREF
  struct _RM_ACTIVITY_HOST *v4; // [rsp+50h] [rbp-18h]
  char v5; // [rsp+5Eh] [rbp-Ah]
  unsigned int v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  memset_0(v3, 0, 0x40uLL);
  v4 = a1;
  RmpSystemQueryMemUtilMetricsForHosts((struct _RM_ACTIVITY_HOST_METRICS *)v3, 1u, 8);
  return (v5 & 8) == 0
      || (int)RmpSystemIsActivityHostTooLargeForSwap(
                (struct _RM_ACTIVITY_HOST_METRICS *)v3,
                *(unsigned int *)(*((_QWORD *)a1 + 6) + 528LL),
                &v6) < 0
      || v6 == 0;
}
