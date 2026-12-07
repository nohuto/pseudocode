/*
 * XREFs of NtGdiInvertRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bDWMDesktop@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiInvertRgn(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  _QWORD v14[4]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 **v16[10]; // [rsp+70h] [rbp-19h] BYREF

  v4 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  if ( v14[0] )
  {
    if ( *(_WORD *)(v14[0] + 12LL) != 1 )
    {
      v5 = *(_QWORD *)(v14[0] + 48LL);
      if ( v5 )
      {
        v6 = *(_DWORD *)(v5 + 40);
      }
      else
      {
        v6 = 0;
      }
      TraceLoggingWriteUnsupportedGdiUsage(21, v6, *(unsigned __int16 *)(v14[0] + 12LL), 3LL, 0LL);
      EngSetLastError(0x57u);
      DCOBJ::~DCOBJ((DCOBJ *)v14);
      return 0LL;
    }
    v16[3] = (__int64 **)v14;
    if ( (unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bDWMDesktop((DWMSCREENREADMODIFYWRITEASSIST *)v16)
      && !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v16) )
    {
      DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v16);
      if ( (unsigned int)NtGdiInvertRgnInternal(a1, a2) )
      {
        v4 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v16);
      }
      DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v16);
    }
  }
  v10 = NtGdiInvertRgnInternal(a1, a2);
  if ( v4 )
  {
    v13 = UserReferenceDwmApiPort(v9, v8, v11, v12);
    DwmSyncFlushAndWaitForBatch(v13);
  }
  if ( v14[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v14);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
  return v10;
}
