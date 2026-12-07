/*
 * XREFs of ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 * Callers:
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_K@Z
 *     ?VidSchiDestroyNodeSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiCreateNodeSchedulingLog
 * Callees:
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 */

VIDMM_SCH_LOG *__fastcall VIDMM_SCH_LOG::`scalar deleting destructor'(VIDMM_SCH_LOG *P)
{
  VIDMM_SCH_LOG::~VIDMM_SCH_LOG(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
