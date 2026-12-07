/*
 * XREFs of NtGdiFlattenPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiFlattenPath(__int64 a1)
{
  ULONG v1; // ecx
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // eax
  DC *v6[4]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v8[8]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v9; // [rsp+78h] [rbp-21h]

  DCOBJ::DCOBJ((DCOBJ *)v6, a1);
  if ( !v6[0] )
  {
    v1 = 6;
LABEL_3:
    EngSetLastError(v1);
LABEL_17:
    DCOBJ::~DCOBJ((DCOBJ *)v6);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v6[0]) )
  {
LABEL_5:
    v1 = 1003;
    goto LABEL_3;
  }
  if ( *(_WORD *)(v2 + 12) > 1u )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 40);
    }
    else
    {
      v4 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(6, v4, *(unsigned __int16 *)(v2 + 12), 0LL, 0LL);
    goto LABEL_5;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v8, (struct XDCOBJ *)v6);
  if ( !v9 || !(unsigned int)EPATHOBJ::bFlatten((__int64)v8) )
  {
    EngSetLastError(8u);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v8);
    goto LABEL_17;
  }
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v8);
  if ( v6[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v6);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v7);
  return 1LL;
}
