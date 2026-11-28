/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CAHPEAVCDeviceEventInfo@@PEAX@Z @ 0x1803610E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1801B1190 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CDeviceEventInfo *p,
        void *pData)
{
  if ( p )
    CDeviceEventInfo::`scalar deleting destructor'(p, 1);
  return 1LL;
}
