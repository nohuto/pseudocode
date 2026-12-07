/*
 * XREFs of ?GreGetRealizationInfo@@YAHPEAUHDC__@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetRealizationInfo
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetRealizationInfo(__int64 a1, struct tagFONT_REALIZATION_INFO2 *a2)
{
  unsigned int RealizationInfo; // ebx
  int v4; // eax
  _DWORD v6[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+28h] BYREF

  RealizationInfo = 0;
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v4 = *(unsigned __int16 *)(v7[0] + 12LL);
    v9 = 0LL;
    v6[1] = v4;
    v6[0] = 12;
    if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v9, (struct XDCOBJ *)v7, 0, 2u, (const struct RFONTOBJ::Tag *)v6) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v9 + 504));
    }
    if ( v9 )
    {
      RealizationInfo = RFONTOBJ::GetRealizationInfo((RFONTOBJ *)&v9, a2);
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v9);
    if ( v7[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v7);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return RealizationInfo;
}
