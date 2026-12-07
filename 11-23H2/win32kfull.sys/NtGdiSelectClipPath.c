/*
 * XREFs of NtGdiSelectClipPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiSelectClipPath(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // ecx
  ULONG v6; // ecx
  DC *v8; // rcx
  __int64 v9; // r8
  DC *v10; // rcx
  DC *v11[4]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v13[8]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v14; // [rsp+78h] [rbp-21h]
  struct REGION *v15; // [rsp+110h] [rbp+77h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v11, a1);
  if ( !v11[0] || a2 - 1 > 4 )
  {
LABEL_8:
    v6 = 87;
LABEL_9:
    EngSetLastError(v6);
LABEL_10:
    DCOBJ::~DCOBJ((DCOBJ *)v11);
    return 0LL;
  }
  v3 = 1;
  if ( *((_WORD *)v11[0] + 6) > 1u )
  {
    v4 = *((_QWORD *)v11[0] + 6);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 40);
    }
    else
    {
      v5 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(14, v5, *((unsigned __int16 *)v11[0] + 6), 0LL, 0LL);
    goto LABEL_8;
  }
  if ( !(unsigned int)DC::bInactive(v11[0]) )
  {
    v6 = 1003;
    goto LABEL_9;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v13, (struct XDCOBJ *)v11);
  if ( !v14 )
  {
    EngSetLastError(8u);
    v8 = v11[0];
    *((_DWORD *)v11[0] + 62) &= ~1u;
    DC::hpath((__int64)v8, 0LL);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v13);
    goto LABEL_10;
  }
  v9 = *(unsigned __int8 *)(*((_QWORD *)v11[0] + 122) + 214LL);
  v15 = 0LL;
  RGNMEMOBJ::vCreate((__int64)&v15, (__int64)v13, v9, 0LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v15);
  if ( !v15 || !(unsigned int)DC::iSelect(v11[0], v15, a2) )
  {
    v3 = 0;
  }
  v10 = v11[0];
  *((_DWORD *)v11[0] + 62) &= ~1u;
  DC::hpath((__int64)v10, 0LL);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v13);
  if ( v11[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v11);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v12);
  return v3;
}
