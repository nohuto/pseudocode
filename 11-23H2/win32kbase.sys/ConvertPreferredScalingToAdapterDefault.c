/*
 * XREFs of ?ConvertPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     ?ConvertPathPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 */

void __fastcall ConvertPreferredScalingToAdapterDefault(struct D3DKMT_GETPATHSMODALITY *a1)
{
  unsigned int i; // ebx

  for ( i = 0;
        i < *((unsigned __int16 *)a1 + 10);
        ConvertPathPreferredScalingToAdapterDefault((struct D3DKMT_GETPATHSMODALITY *)((char *)a1 + 296 * i++ + 56)) )
  {
    ;
  }
}
