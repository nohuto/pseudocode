/*
 * XREFs of NtGdiWidenPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bComputeWidenedBounds@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?bInactive@DC@@QEBAHXZ
 *     ?bWiden@EPATHOBJ@@QEAAHAEAV1@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vReComputeBounds@EPATHOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiWidenPath(__int64 a1)
{
  ULONG v1; // ecx
  __int64 v2; // rdx
  unsigned int v3; // eax
  ULONG v4; // ecx
  const struct _LINEATTRS *v5; // rbx
  DC *v7[4]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-59h] BYREF
  struct _XFORMOBJ v9; // [rsp+70h] [rbp-39h] BYREF
  __m128i *v10[16]; // [rsp+80h] [rbp-29h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  if ( !v7[0] )
  {
    v1 = 87;
LABEL_3:
    EngSetLastError(v1);
LABEL_24:
    DCOBJ::~DCOBJ((DCOBJ *)v7);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v7[0]) )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v10, (struct XDCOBJ *)v7);
  if ( !v10[1] )
  {
    goto LABEL_22;
  }
  if ( *((_WORD *)v7[0] + 6) > 1u )
  {
    v2 = *((_QWORD *)v7[0] + 6);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 40);
    }
    else
    {
      v3 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(7, v3, *((unsigned __int16 *)v7[0] + 6), 0LL, 0LL);
    goto LABEL_12;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v9, (struct XDCOBJ *)v7, 516LL);
  v5 = (const struct _LINEATTRS *)((char *)v7[0] + 208);
  if ( (*((_DWORD *)v7[0] + 52) & 1) == 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v7[0] + 18) + 40LL) & 0x800) == 0 )
    {
LABEL_12:
      v4 = 1003;
LABEL_23:
      EngSetLastError(v4);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v10);
      goto LABEL_24;
    }
    v5 = (const struct _LINEATTRS *)&unk_1C032E378;
  }
  if ( !(unsigned int)EPATHOBJ::bComputeWidenedBounds((EPATHOBJ *)v10, (struct EPATHOBJ *)v10, &v9, v5) )
  {
    v4 = 534;
    goto LABEL_23;
  }
  if ( !EPATHOBJ::bWiden((EPATHOBJ *)v10, v10, &v9, v5) )
  {
LABEL_22:
    v4 = 8;
    goto LABEL_23;
  }
  EPATHOBJ::vReComputeBounds((EPATHOBJ *)v10);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v10);
  if ( v7[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v7);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return 1LL;
}
