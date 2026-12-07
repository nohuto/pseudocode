/*
 * XREFs of ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleIconMetrics(struct tagICONMETRICSW *a1)
{
  UINT DpiForSystem; // eax
  INT v3; // ebx
  INT v4; // edx

  DpiForSystem = GetDpiForSystem();
  v3 = DpiForSystem;
  v4 = *(unsigned __int16 *)(gpsi + 6998LL);
  if ( DpiForSystem != v4 )
  {
    a1->iHorzSpacing = EngMulDiv(a1->iHorzSpacing, v4, DpiForSystem);
    a1->iVertSpacing = EngMulDiv(a1->iVertSpacing, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfFont.lfWidth = EngMulDiv(a1->lfFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfFont.lfHeight = EngMulDiv(a1->lfFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
  }
}
