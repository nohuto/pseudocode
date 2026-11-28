/*
 * XREFs of WfpAleClassify @ 0x1C0063E18
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00929FC (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A7214 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0063EE8 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 */

__int64 __fastcall WfpAleClassify(unsigned __int16 *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v9; // r14
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // r8
  const char *v15; // rdx
  __int64 v16; // rax
  void (__fastcall *v17)(unsigned __int16 *, _QWORD); // rax
  __int64 v18; // rax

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
      goto LABEL_12;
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
        v17 = (void (__fastcall *)(unsigned __int16 *, _QWORD))*((_QWORD *)a1 + 3);
        *((_BYTE *)a1 + 81) = 0;
        v17(a1, 0LL);
      }
      v14 = 259LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)a6 != 4097 )
      goto LABEL_6;
  }
  v14 = 3221225506LL;
LABEL_11:
  v15 = "WfpAleClassify";
LABEL_12:
  v16 = WfpReportSysErrorAsNtStatus(a1, v15, v14);
  v6 = v16;
  if ( v16 && (_DWORD)v16 != 259 )
  {
    WfpShimIndicateDiscardGeneral(*v9, v9, a2, a3, 0, a6);
LABEL_15:
    WfpReportError(v6, (int)"WfpAleClassify");
    return v6;
  }
LABEL_6:
  v12 = WfpTraceFilterEngineEnabled(5LL, v11);
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v12 == 0 ? 0x10 : 0) )
  {
    if ( a3 )
      v18 = *(_QWORD *)(a3 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v18 = *(_QWORD *)(a2 + 504);
    IndicateAleSuccessAudit(*v9, (_DWORD)v9, a2, *(_QWORD *)(a6 + 16), v18);
  }
  if ( v6 )
    goto LABEL_15;
  return v6;
}
