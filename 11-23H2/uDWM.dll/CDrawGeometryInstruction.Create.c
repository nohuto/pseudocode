/*
 * XREFs of ?Create@CDrawGeometryInstruction@@SAJPEAVCBaseLegacyMilBrushProxy@@PEAVCBaseGeometryProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?DrawBackground@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawGeometryInstruction::Create(
        struct CBaseLegacyMilBrushProxy *a1,
        struct CBaseGeometryProxy *a2,
        struct CDrawGeometryInstruction **a3)
{
  __int64 v6; // rax
  struct CDrawGeometryInstruction *v7; // rbx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  unsigned int v10; // edi

  v6 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
         WPF::g_pProcessHeap,
         32LL);
  v7 = (struct CDrawGeometryInstruction *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 8) = 1;
    *(_QWORD *)v6 = &CDrawGeometryInstruction::`vftable';
    v8 = *(CBaseObject **)(v6 + 16);
    if ( v8 )
    {
      CBaseObject::Release(v8);
    }
    *((_QWORD *)v7 + 2) = a1;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    }
    v9 = (CBaseObject *)*((_QWORD *)v7 + 3);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    *((_QWORD *)v7 + 3) = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    }
    v10 = 0;
    *a3 = v7;
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x30u);
  }
  return v10;
}
