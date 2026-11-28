/*
 * XREFs of IPSecResponderCreateSPIHndlr @ 0x1C026F8CC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecResponderNegotiateSa @ 0x1C01ABAD4 (IPSecResponderNegotiateSa.c)
 *     WfpMidlObjectDecode @ 0x1C01DAC00 (WfpMidlObjectDecode.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0257662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceRequestSpi @ 0x1C026FC1C (IPSecTraceRequestSpi.c)
 *     IPSecValidateGetSpi @ 0x1C02701B4 (IPSecValidateGetSpi.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C02722A4 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _OWORD *v9; // rbx
  __int64 Spi; // rdi
  __int64 v11; // rax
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
  v9 = 0LL;
  v16 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 120LL);
  if ( !Spi )
  {
    v11 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_RESPONDER_REQUEST_SPI_Decode, a3, a1, &v16);
    Spi = v11;
    if ( v11 )
    {
      WfpReportErrorIPSec(v11, "IPSecUnmarshallReqSpi", 72LL);
      v9 = v16;
    }
    else
    {
      v9 = v16;
      Spi = IPSecValidateGetSpi(v16);
      if ( !Spi )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
            *(_QWORD *)v9,
            v15);
        }
        Spi = IPSecCheckMethodBufferedOutputParam(a2, 24LL);
        if ( Spi )
          goto LABEL_32;
        v18[0] = v9[1];
        v18[1] = v9[2];
        v18[2] = v9[3];
        v12 = v9[4];
        DWORD2(v18[11]) = 1;
        v18[3] = v12;
        *(_QWORD *)&v18[4] = *(_QWORD *)v9;
        v18[10] = v9[5];
        v18[15] = *(_OWORD *)*((_QWORD *)v9 + 12);
        if ( (v9[7] & 4) != 0 )
        {
          LODWORD(v18[5]) |= 0x80u;
          LODWORD(v18[16]) = *((_DWORD *)v9 + 26);
        }
        else
        {
          LODWORD(v18[16]) = 1;
        }
        LODWORD(v16) = *((_DWORD *)v9 + 27);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        IPSecTraceFilterFromIndexingInfo(v18);
        WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v15);
        Spi = IPSecResponderNegotiateSa((__int64)v18, (_QWORD *)v9 + 1, (int)&v16, (int)v17);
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
LABEL_32:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x16u,
              (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
          }
          IPSecTraceRequestSpi(v9);
        }
      }
    }
  }
  if ( v9 )
  {
    v17[0] = v9;
    WfpPoolFree(v17);
  }
  if ( Spi )
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr", 481LL);
  return Spi;
}
