/*
 * XREFs of ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 */

__int64 __fastcall xxxSPISetNCMetrics(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2, int a3)
{
  BOOL v6; // esi
  unsigned int v7; // edi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  int iBorderWidth; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // eax
  int v25; // edi
  int v26; // eax
  int v27; // edi
  int v28; // eax
  int v29; // edi
  int v30; // eax
  int v31; // edi
  __int64 v33; // [rsp+28h] [rbp-20h]
  __int64 v34; // [rsp+28h] [rbp-20h]
  __int64 v35; // [rsp+28h] [rbp-20h]
  __int64 v36; // [rsp+28h] [rbp-20h]
  __int64 v37; // [rsp+28h] [rbp-20h]

  v6 = a3 == 0;
  v7 = 0;
  if ( a2->cbSize != 504 )
  {
    a2->cbSize = 504;
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(29, DpiForSystem);
    iBorderWidth = a2->iBorderWidth;
    a2->iPaddedBorderWidth = DpiDependentMetric;
    v11 = iBorderWidth - DpiDependentMetric;
    a2->iBorderWidth = v11;
    if ( v11 < 1 )
    {
      a2->iBorderWidth = 1;
      v12 = 0;
      if ( iBorderWidth - 1 >= 0 )
      {
        v12 = iBorderWidth - 1;
      }
      a2->iPaddedBorderWidth = v12;
    }
  }
  RescaleNonClientMetrics(a2);
  v13 = a2->iBorderWidth;
  if ( v13 <= 1 )
  {
    v13 = 1;
    goto LABEL_10;
  }
  v14 = 50;
  if ( v13 < 50 )
  {
LABEL_10:
    v14 = v13;
  }
  a2->iBorderWidth = v14;
  if ( a3 )
  {
    v15 = SetWindowMetricInt(a1, 0x88u, v14);
    v16 = SetWindowMetricInt(a1, 0x98u, a2->iScrollWidth) & v15;
    v17 = SetWindowMetricInt(a1, 0x99u, a2->iScrollHeight) & v16;
    v18 = SetWindowMetricInt(a1, 0x89u, a2->iCaptionWidth) & v17;
    v19 = SetWindowMetricInt(a1, 0x8Au, a2->iCaptionHeight) & v18;
    v20 = SetWindowMetricInt(a1, 0x8Cu, a2->iSmCaptionWidth) & v19;
    v21 = SetWindowMetricInt(a1, 0x8Du, a2->iSmCaptionHeight) & v20;
    v22 = SetWindowMetricInt(a1, 0x8Fu, a2->iMenuWidth) & v21;
    v23 = SetWindowMetricInt(a1, 0x90u, a2->iMenuHeight) & v22;
    LODWORD(v33) = 92;
    v24 = FastWriteProfileValue((__int64)a1, 23LL, 139LL, 3LL, (__int64)&a2->lfCaptionFont, v33);
    LODWORD(v34) = 92;
    v25 = v24 & v23;
    v26 = FastWriteProfileValue((__int64)a1, 23LL, 142LL, 3LL, (__int64)&a2->lfSmCaptionFont, v34);
    LODWORD(v35) = 92;
    v27 = v26 & v25;
    v28 = FastWriteProfileValue((__int64)a1, 23LL, 145LL, 3LL, (__int64)&a2->lfMenuFont, v35);
    LODWORD(v36) = 92;
    v29 = v28 & v27;
    v30 = FastWriteProfileValue((__int64)a1, 23LL, 156LL, 3LL, (__int64)&a2->lfStatusFont, v36);
    LODWORD(v37) = 92;
    v31 = FastWriteProfileValue((__int64)a1, 23LL, 157LL, 3LL, (__int64)&a2->lfMessageFont, v37) & v30 & v29;
    v7 = SetWindowMetricInt(a1, 0x9Eu, a2->iPaddedBorderWidth) & v31;
    v6 = v7;
  }
  if ( v6 )
  {
    xxxSetAndDrawNCMetrics(a1, a2->iBorderWidth, a2);
  }
  return v7;
}
