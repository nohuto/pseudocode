/*
 * XREFs of GreExcludeClipRect
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     NtGdiExcludeClipRect
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GreExcludeClipRect(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v9; // rax
  unsigned int v10; // ecx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // ebx
  ULONG v16; // ecx
  __int64 v17; // rcx
  __int64 UserAttr; // rax
  __int64 v19; // rdi
  _DWORD v20[4]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v21; // [rsp+40h] [rbp-41h] BYREF
  int v22; // [rsp+48h] [rbp-39h]
  __int64 v23; // [rsp+50h] [rbp-31h]
  unsigned int v24; // [rsp+58h] [rbp-29h]
  _OWORD v25[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v26; // [rsp+80h] [rbp-1h] BYREF
  int v27; // [rsp+8Ch] [rbp+Bh]
  int v28[2]; // [rsp+90h] [rbp+Fh] BYREF
  int v29; // [rsp+98h] [rbp+17h]
  int v30; // [rsp+9Ch] [rbp+1Bh]

  XDCOBJ::XDCOBJ((XDCOBJ *)&v21);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v25);
  XDCOBJ::vLock((XDCOBJ *)&v21, a1);
  if ( v21 )
  {
    if ( *(_WORD *)(v21 + 12) > 1u )
    {
      v9 = *(_QWORD *)(v21 + 48);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 40);
      }
      else
      {
        v10 = 0;
      }
      TraceLoggingWriteUnsupportedGdiUsage(10, v10, *(unsigned __int16 *)(v21 + 12), 0LL, 0LL);
      EngSetLastError(6u);
      DCOBJ::~DCOBJ((DCOBJ *)&v21);
      return 0LL;
    }
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v26, (struct XDCOBJ *)&v21, 2147484164LL);
    v28[0] = a2;
    v28[1] = a3;
    v29 = a4;
    v30 = a5;
    v12 = *(_DWORD *)(v26 + 32);
    if ( (v12 & 1) != 0 )
    {
      if ( (v12 & 0x43) != 0x43 )
      {
        bCvtPts1(v26, v28, 2LL);
        a4 = v29;
        a2 = v28[0];
      }
      if ( v27 )
      {
        v28[0] = a2 + 1;
        v29 = a4 + 1;
      }
      ERECTL::vOrder((ERECTL *)v28);
      v13 = DC::iCombine(v21, (__int64)v28, 4LL);
      goto LABEL_20;
    }
    v14 = a2 & 0xF8000000;
    if ( (!v14 || v14 == -134217728)
      && ((a5 & 0xF8000000) == 0 || (a5 & 0xF8000000) == 0xF8000000)
      && (((a4 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
      && (((a3 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
    {
      v13 = DC::iCombine(v21, (__int64)&v26, (__int64)v28, 4LL);
LABEL_20:
      v15 = v13;
      if ( v13 > 1 )
      {
        v15 = 3;
      }
      goto LABEL_25;
    }
    v16 = 87;
  }
  else
  {
    v16 = 6;
  }
  EngSetLastError(v16);
  v15 = 0;
LABEL_25:
  v17 = v21;
  if ( v21 )
  {
    if ( v22 && (*(_DWORD *)(v21 + 44) & 2) != 0 )
    {
      if ( !v24 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v21);
        v17 = v21;
        if ( UserAttr )
        {
          DC::RestoreAttributes(v21, UserAttr);
          v17 = v21;
        }
      }
      *(_DWORD *)(v17 + 44) &= ~2u;
      v22 = 0;
      v17 = v21;
    }
    v20[0] = 0;
    v19 = *(_QWORD *)v17;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v23, v21, v24, (__int64)v20);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx(v21, v24, (__int64)v20);
    }
    if ( v20[0] )
    {
      GrepDeleteDC(v19, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
  return v15;
}
