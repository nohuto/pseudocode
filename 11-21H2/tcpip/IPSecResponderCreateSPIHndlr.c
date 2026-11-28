/*
 * XREFs of IPSecResponderCreateSPIHndlr @ 0x1C02646AC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IPSecResponderNegotiateSa @ 0x1C019D5D0 (IPSecResponderNegotiateSa.c)
 *     WfpMidlObjectDecode @ 0x1C01D12F8 (WfpMidlObjectDecode.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C025CB7C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceRequestSpi @ 0x1C02649E4 (IPSecTraceRequestSpi.c)
 *     IPSecValidateGetSpi @ 0x1C0264F44 (IPSecValidateGetSpi.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0266FE4 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C026702C (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 Spi; // rbx
  __int64 v10; // rax
  _OWORD *v11; // rdi
  __int128 v12; // xmm1
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD *v16; // [rsp+28h] [rbp-D8h] BYREF
  void *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v18[21]; // [rsp+40h] [rbp-C0h] BYREF

  v17[0] = 0LL;
  LOWORD(v15) = 0;
  BYTE2(v15) = 0;
  memset(v18, 0, 0x148uLL);
  v16 = 0LL;
  WfpTraceEnterFunction("IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 120LL);
  if ( Spi )
    goto LABEL_28;
  v10 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_RESPONDER_REQUEST_SPI_Decode, a3, a1, &v16);
  v11 = v16;
  Spi = v10;
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecUnmarshallReqSpi");
  }
  else
  {
    Spi = IPSecValidateGetSpi(v16);
    if ( !Spi )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
          *(_QWORD *)v11,
          v15);
      }
      Spi = IPSecCheckMethodBufferedOutputParam(a2, 24LL);
      if ( Spi )
        goto LABEL_22;
      v18[0] = v11[1];
      v18[1] = v11[2];
      v18[2] = v11[3];
      v12 = v11[4];
      DWORD2(v18[11]) = 1;
      v18[3] = v12;
      *(_QWORD *)&v18[4] = *(_QWORD *)v11;
      v18[10] = v11[5];
      v18[15] = *(_OWORD *)*((_QWORD *)v11 + 12);
      if ( (v11[7] & 4) != 0 )
      {
        LODWORD(v18[5]) |= 0x80u;
        LODWORD(v18[16]) = *((_DWORD *)v11 + 26);
      }
      else
      {
        LODWORD(v18[16]) = 1;
      }
      LODWORD(v16) = *((_DWORD *)v11 + 27);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
      IPSecTraceFilterFromIndexingInfo(v18);
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v15);
      Spi = IPSecResponderNegotiateSa((__int64)v18, (_QWORD *)v11 + 1, (int)&v16, (int)v17);
      if ( !Spi )
      {
        *(void **)(a4 + 8) = v17[0];
        v13 = (int)v16;
        *(_DWORD *)(a4 + 16) = (_DWORD)v16;
        *(_DWORD *)a4 = v13;
        *a5 = 24;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v15);
      if ( Spi )
      {
LABEL_22:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        IPSecTraceRequestSpi(v11);
      }
    }
  }
  if ( v11 )
  {
    v17[0] = v11;
    WfpPoolFree(v17);
  }
  if ( Spi )
LABEL_28:
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr");
  return Spi;
}
