/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E09CC (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPsecInitializeBatchingIfNeeded @ 0x1C01A5F9C (IPsecInitializeBatchingIfNeeded.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0266660 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C026EB60 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C026F544 (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0271208 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+48h] BYREF

  v9 = 0LL;
  v3 = 0LL;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v11 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( !updated )
  {
    updated = IPSecUnmarshallIPSEC_SA(a2, a1, &v11);
    if ( updated )
    {
      v3 = v11;
    }
    else
    {
      v3 = v11;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
          v11[13]);
      }
      WfpAcquireFastWriteLock(gIPsecHashtableLock, &v10);
      v6 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v9);
      v7 = v9;
      updated = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        if ( *(_DWORD *)(v7 + 120) == 4 )
          IPSecTraceSaV4();
        else
          IPSecTraceSaV6(v7);
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, v7);
      }
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v10);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        IPSecTraceIPSecSa((__int64)v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v7) )
      {
        IPsecInitializeBatchingIfNeeded();
      }
    }
  }
  if ( v3 )
  {
    if ( v3[4] )
    {
      v11 = (__int64 *)v3[4];
      WfpPoolFree((void **)&v11);
    }
    if ( v3[8] )
    {
      v11 = (__int64 *)v3[8];
      WfpPoolFree((void **)&v11);
    }
    if ( v3[24] )
    {
      v11 = (__int64 *)v3[24];
      WfpPoolFree((void **)&v11);
    }
    if ( v3[26] )
    {
      v11 = (__int64 *)v3[26];
      WfpPoolFree((void **)&v11);
    }
    v11 = v3;
    WfpPoolFree((void **)&v11);
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr", 157LL);
  return updated;
}
