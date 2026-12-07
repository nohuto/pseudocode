/*
 * XREFs of ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     DwmAsyncNotifyAnimationChange
 *     UserSetLastError
 *     ValidateExternalLogFont
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxSetSPIMetrics(
        struct _UNICODE_STRING *a1,
        int a2,
        struct tagMINIMIZEDMETRICS *a3,
        int a4,
        int *a5)
{
  int v8; // eax
  int v9; // ecx
  unsigned int iWidth; // ebx
  void *v12; // rax

  *a5 = 0;
  switch ( a2 )
  {
    case ',':
      v8 = xxxSPISetMinMetrics(a1, a3, a4);
LABEL_3:
      v9 = v8;
      goto LABEL_4;
    case '"':
      if ( ValidateExternalLogFont((__int64)a3) )
      {
        v8 = SPISetIconTitleFont(a1, (struct tagLOGFONTW *)a3, a4);
        goto LABEL_3;
      }
      break;
    case '*':
      if ( ValidateExternalLogFont((__int64)&a3[1].iWidth)
        && ValidateExternalLogFont((__int64)&a3[6].iWidth)
        && ValidateExternalLogFont((__int64)&a3[11].iWidth)
        && ValidateExternalLogFont((__int64)&a3[15].iArrange)
        && ValidateExternalLogFont((__int64)&a3[20].iHorzGap) )
      {
        v8 = xxxSPISetNCMetrics(a1, (struct tagNONCLIENTMETRICSW *)a3, a4);
        goto LABEL_3;
      }
      break;
    case '.':
      if ( ValidateExternalLogFont((__int64)&a3->iArrange) )
      {
        v8 = SPISetIconMetrics(a1, (struct tagICONMETRICSW *)a3, a4);
        goto LABEL_3;
      }
      break;
    case 'I':
      iWidth = a3->iWidth;
      v12 = (void *)ReferenceDwmApiPort(a1);
      DwmAsyncNotifyAnimationChange(v12, iWidth, 0LL);
      if ( a4 )
      {
        v9 = SetWindowMetricInt(a1, 0x95u, iWidth);
        if ( !v9 )
        {
          return 1LL;
        }
      }
      else
      {
        v9 = 0;
      }
      if ( iWidth )
      {
        gdwPUDFlags |= 0x10000u;
      }
      else
      {
        gdwPUDFlags &= ~0x10000u;
      }
LABEL_4:
      *a5 = v9;
      return 1LL;
  }
  UserSetLastError(87);
  return 0LL;
}
