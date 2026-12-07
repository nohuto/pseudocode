/*
 * XREFs of GrePolyPolyline
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDWMDesktop@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?bInPathBracket@DWMSCREENREADMODIFYWRITEASSIST@@QEBAHXZ
 *     ?bReadFromAccumulatedBounds@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHXZ
 *     ?vRestoreAccumBoundsAndEnableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vSaveAccumBoundsAndDisableSpriteUpdates@DWMSCREENREADMODIFYWRITEASSIST@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     GrePolyPolylineInternal
 */

__int64 __fastcall GrePolyPolyline(__int64 a1, struct _POINTL *a2, int *a3, unsigned int a4, int a5)
{
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  _QWORD v17[4]; // [rsp+30h] [rbp-81h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-61h] BYREF
  __int64 **v19[10]; // [rsp+70h] [rbp-41h] BYREF

  v9 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v17, a1);
  if ( v17[0] )
  {
    v19[3] = (__int64 **)v17;
    if ( (unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bDWMDesktop((DWMSCREENREADMODIFYWRITEASSIST *)v19) )
    {
      if ( !(unsigned int)DWMSCREENREADMODIFYWRITEASSIST::bInPathBracket((DWMSCREENREADMODIFYWRITEASSIST *)v19) )
      {
        DWMSCREENREADMODIFYWRITEASSIST::vSaveAccumBoundsAndDisableSpriteUpdates(v19);
        if ( (unsigned int)GrePolyPolylineInternal(a1, a2, a3, a4, a5) )
        {
          v9 = DWMSCREENREADMODIFYWRITEASSIST::bReadFromAccumulatedBounds((DWMSCREENREADMODIFYWRITEASSIST *)v19);
        }
        DWMSCREENREADMODIFYWRITEASSIST::vRestoreAccumBoundsAndEnableSpriteUpdates((DWMSCREENREADMODIFYWRITEASSIST *)v19);
      }
    }
  }
  v12 = GrePolyPolylineInternal(a1, a2, a3, a4, a5);
  if ( v9 )
  {
    v15 = UserReferenceDwmApiPort(v11, v10, v13, v14);
    DwmSyncFlushAndWaitForBatch(v15);
  }
  if ( v17[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v17);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v18);
  return v12;
}
