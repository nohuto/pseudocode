/*
 * XREFs of ?GrepGetTextMetricsW@@YAHPEAUHDC__@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     GetCharDimensions
 *     NtGdiGetTextMetricsW
 *     xxxDrawCaptionTemp
 *     xxxPSMTextOut
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vGetTextMetrics@@YAXAEAVRFONTOBJ@@AEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GrepGetTextMetricsW(__int64 a1, struct _TMW_INTERNAL *a2, int a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  _DWORD v8[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF

  v5 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    v6 = *(unsigned __int16 *)(v9[0] + 12LL);
    v11 = 0LL;
    v8[1] = v6;
    v8[0] = a3;
    if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v11, (struct XDCOBJ *)v9, 0, 2u, (const struct RFONTOBJ::Tag *)v8) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v11 + 504));
    }
    if ( v11 )
    {
      vGetTextMetrics((struct RFONTOBJ *)&v11, (struct DCOBJ *)v9, a2);
      v5 = 1;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v11);
    if ( v9[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v9);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
  return v5;
}
