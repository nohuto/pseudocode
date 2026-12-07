/*
 * XREFs of ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callees:
 *     GetDpiForSystem
 */

void __fastcall RescaleNonClientMetrics(struct tagNONCLIENTMETRICSW *a1)
{
  UINT DpiForSystem; // eax
  INT v3; // ebx
  INT v4; // edx

  DpiForSystem = GetDpiForSystem();
  v3 = DpiForSystem;
  v4 = *(unsigned __int16 *)(gpsi + 6998LL);
  if ( DpiForSystem != v4 )
  {
    a1->iCaptionWidth = EngMulDiv(a1->iCaptionWidth, v4, DpiForSystem);
    a1->iCaptionHeight = EngMulDiv(a1->iCaptionHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfCaptionFont.lfWidth = EngMulDiv(a1->lfCaptionFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfCaptionFont.lfHeight = EngMulDiv(a1->lfCaptionFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iSmCaptionWidth = EngMulDiv(a1->iSmCaptionWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iSmCaptionHeight = EngMulDiv(a1->iSmCaptionHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfSmCaptionFont.lfWidth = EngMulDiv(a1->lfSmCaptionFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfSmCaptionFont.lfHeight = EngMulDiv(a1->lfSmCaptionFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iMenuWidth = EngMulDiv(a1->iMenuWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iMenuHeight = EngMulDiv(a1->iMenuHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfMenuFont.lfWidth = EngMulDiv(a1->lfMenuFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfMenuFont.lfHeight = EngMulDiv(a1->lfMenuFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfStatusFont.lfWidth = EngMulDiv(a1->lfStatusFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfStatusFont.lfHeight = EngMulDiv(a1->lfStatusFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfMessageFont.lfWidth = EngMulDiv(a1->lfMessageFont.lfWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->lfMessageFont.lfHeight = EngMulDiv(a1->lfMessageFont.lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iScrollWidth = EngMulDiv(a1->iScrollWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iScrollHeight = EngMulDiv(a1->iScrollHeight, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iBorderWidth = EngMulDiv(a1->iBorderWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
    a1->iPaddedBorderWidth = EngMulDiv(a1->iPaddedBorderWidth, *(unsigned __int16 *)(gpsi + 6998LL), v3);
  }
}
