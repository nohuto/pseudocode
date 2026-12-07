/*
 * XREFs of ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     GetDpiForSystem
 */

__int64 __fastcall xxxSPISetMinMetrics(struct _UNICODE_STRING *a1, struct tagMINIMIZEDMETRICS *a2, int a3)
{
  BOOL v6; // r12d
  unsigned int v7; // ebx
  UINT DpiForSystem; // ecx
  int *p_iWidth; // r14
  int *p_iHorzGap; // r15
  int *p_iVertGap; // rbp
  INT v12; // edx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  INT c; // [rsp+60h] [rbp+18h]

  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  c = DpiForSystem;
  p_iWidth = &a2->iWidth;
  p_iHorzGap = &a2->iHorzGap;
  p_iVertGap = &a2->iVertGap;
  v12 = *(unsigned __int16 *)(gpsi + 6998LL);
  if ( DpiForSystem != v12 )
  {
    *p_iWidth = EngMulDiv(*p_iWidth, v12, DpiForSystem);
    *p_iHorzGap = EngMulDiv(*p_iHorzGap, *(unsigned __int16 *)(gpsi + 6998LL), c);
    *p_iVertGap = EngMulDiv(*p_iVertGap, *(unsigned __int16 *)(gpsi + 6998LL), c);
  }
  if ( a3 )
  {
    v14 = SetWindowMetricInt(a1, 0x92u, *p_iWidth);
    v15 = SetWindowMetricInt(a1, 0x93u, *p_iHorzGap) & v14;
    v16 = SetWindowMetricInt(a1, 0x94u, *p_iVertGap) & v15;
    v7 = SetWindowMetricInt(a1, 0x96u, a2->iArrange) & v16;
    v6 = v7;
  }
  if ( v6 )
  {
    xxxSetAndDrawMinMetrics(a1, a2);
  }
  return v7;
}
