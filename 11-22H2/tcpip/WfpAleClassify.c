/*
 * XREFs of WfpAleClassify @ 0x1C0055C94
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008A2C0 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009EC14 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C0050114 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  unsigned int v10; // eax
  BOOL v11; // eax
  __int64 v13; // rax
  __int64 v14; // r8
  const char *v15; // rdx
  void (__fastcall *v16)(unsigned __int16 *, _QWORD); // rax
  __int64 v17; // rax

  v6 = 0LL;
  v9 = a1;
  if ( a4 )
  {
    *(_DWORD *)a6 = 4097;
  }
  else
  {
    v10 = KfdClassify(*a1, a1, a2, a3, 0LL, a6);
    if ( v10 )
    {
      v14 = v10;
      v15 = "KfdClassify";
      goto LABEL_9;
    }
    a1 = *(unsigned __int16 **)(a2 + 104);
    if ( a1 && *((_BYTE *)a1 + 81) )
    {
      if ( a5 )
        *a5 = 1;
      if ( !*((_DWORD *)a1 + 2) )
        a1 = (unsigned __int16 *)*((_QWORD *)a1 + 42);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 21, 0xFFFFFFFF) == 1 )
      {
        v16 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 81) = 0;
        v16(a1, 0LL);
      }
      v14 = 259LL;
      goto LABEL_13;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v14 = 3221225506LL;
LABEL_13:
  v15 = "WfpAleClassify";
LABEL_9:
  v13 = WfpReportSysErrorAsNtStatus(a1, v15, v14);
  v6 = v13;
  if ( v13 && (_DWORD)v13 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, (_DWORD)v9, a2, a3, 0, a6);
LABEL_24:
    WfpReportError(v6, "WfpAleClassify");
    return v6;
  }
LABEL_6:
  v11 = WfpTraceFilterEngineEnabled(5u);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, !v11 ? 0x10 : 0) )
  {
    if ( a3 )
      v17 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v17 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v17);
  }
  if ( v6 )
    goto LABEL_24;
  return v6;
}
