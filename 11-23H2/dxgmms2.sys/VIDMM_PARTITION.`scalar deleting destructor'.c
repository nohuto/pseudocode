/*
 * XREFs of ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 * Callers:
 *     ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 */

char **__fastcall VIDMM_PARTITION::`scalar deleting destructor'(char **P)
{
  VIDMM_PARTITION::~VIDMM_PARTITION(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
