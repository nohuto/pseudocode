/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x1C026F730
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02676F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C02722A4 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(unsigned int a1, unsigned int a2, int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rbx
  _LIST_ENTRY **v10; // rcx
  struct _LOCK_STATE_EX v12; // [rsp+20h] [rbp-18h] BYREF
  _LIST_ENTRY **v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( !v9 )
  {
    v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
    if ( !v9 )
    {
      WfpAcquireFastReadLock(&gIPsecHashtableLock, &v12);
      v9 = IPSecLookupInboundSaBySPI(*a3, &v13);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
      }
      else
      {
        v10 = v13;
        *(_OWORD *)a4 = 0LL;
        *(_OWORD *)(a4 + 16) = 0LL;
        *(_QWORD *)a4 = v10[52];
        *(_DWORD *)(a4 + 8) = *((_DWORD *)v10 + 106);
        *(_BYTE *)(a4 + 12) = *((_DWORD *)v10 + 217) == 2;
        if ( ((_DWORD)v10[63] & 2) != 0 )
          v10 = (_LIST_ENTRY **)v10[1];
        if ( v10 )
        {
          *(_QWORD *)(a4 + 16) = v10[52];
          *(_DWORD *)(a4 + 24) = *((_DWORD *)v10 + 106);
          *(_BYTE *)(a4 + 28) = *((_DWORD *)v10 + 217) == 2;
        }
        *a5 = 32;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
    }
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecQuerySaPropertiesHndlr", 550LL);
  return v9;
}
