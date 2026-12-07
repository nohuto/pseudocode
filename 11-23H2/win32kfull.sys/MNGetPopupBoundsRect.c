/*
 * XREFs of ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRectForWindow
 *     SubtractRect
 */

_QWORD *__fastcall MNGetPopupBoundsRect(__int64 *a1, __int64 a2, tagRECT *a3, int a4)
{
  RECT v8; // xmm0
  int **v9; // rax
  struct tagRECT v10; // xmm0
  struct tagRECT *v11; // rax
  RECT v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-39h] BYREF
  __m128i v20; // [rsp+28h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+50h] [rbp-9h] BYREF
  struct tagRECT v23; // [rsp+60h] [rbp+7h] BYREF
  RECT v24; // [rsp+70h] [rbp+17h] BYREF

  v8 = (RECT)*GetMonitorRectForWindow(&v20, a2, *(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
  v9 = (int **)*a1;
  rcSrc1 = v8;
  if ( **v9 >= 0 )
  {
    v11 = &v24;
    v24 = rcSrc1;
  }
  else
  {
    v10 = *GetMonitorMenuRectForWindow(&v23, a2, *(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
    v11 = &v23;
    v23 = v10;
  }
  v12 = *v11;
  v13 = *a1;
  rcSrc2 = v12;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 16LL) + 40LL) + 288LL) & 0xF) == 2
    || (v14 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 16LL) + 40LL) + 256LL)),
        (v19 = v14) == 0)
    || v14 == a2 )
  {
    if ( a4 )
    {
      goto LABEL_14;
    }
LABEL_15:
    *a3 = rcSrc2;
    return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1);
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( **(int **)*a1 >= 0 || IsRectEmptyInl((const struct tagRECT *)(a2 + 112)) )
  {
    v17 = *(_QWORD *)(a2 + 40) + 28LL;
  }
  else
  {
    v17 = v16;
  }
  PhysicalToLogicalDPIRect((__int64)&rcSrc2, v17, CurrentThreadDpiAwarenessContext, (__int64)&v19);
  if ( !a4 )
  {
    goto LABEL_15;
  }
  PhysicalToLogicalDPIRect(
    (__int64)&rcSrc1,
    *(_QWORD *)(a2 + 40) + 28LL,
    CurrentThreadDpiAwarenessContext,
    (__int64)&v19);
LABEL_14:
  SubtractRect(a3, &rcSrc1, &rcSrc2);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1);
}
