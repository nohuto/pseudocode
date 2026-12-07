/*
 * XREFs of NtUserCalculatePopupWindowPosition
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@PEAUtagPOPUPMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     FindBestPos
 *     UserSetLastError
 */

BOOL NtUserCalculatePopupWindowPosition(
        const POINT *anchorPoint,
        const SIZE *windowSize,
        ULONG flags,
        RECT *excludeRect,
        RECT *popupWindowPosition)
{
  __int64 *v7; // r14
  POINT *v8; // rdi
  BOOL v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  POINT v15; // rdi
  unsigned __int64 v16; // r14
  struct tagMONITOR *v17; // r13
  int BestPos; // ebx
  _BYTE *v19; // rcx
  __int64 v21; // [rsp+50h] [rbp-A8h]
  POINT pt; // [rsp+60h] [rbp-98h]
  __int64 v23[7]; // [rsp+70h] [rbp-88h] BYREF
  RECT v24; // [rsp+A8h] [rbp-50h] BYREF

  v7 = (__int64 *)windowSize;
  v8 = (POINT *)anchorPoint;
  v23[2] = (__int64)anchorPoint;
  v23[3] = (__int64)windowSize;
  v24 = 0LL;
  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( (flags & 0xFFFE0200) != 0 )
  {
    v10 = 1004;
LABEL_3:
    UserSetLastError(v10);
    goto LABEL_28;
  }
  if ( !popupWindowPosition )
  {
    v10 = 87;
    goto LABEL_3;
  }
  if ( excludeRect )
  {
    if ( (unsigned __int64)excludeRect >= MmUserProbeAddress )
    {
      excludeRect = (RECT *)MmUserProbeAddress;
    }
    v24 = *excludeRect;
    excludeRect = &v24;
  }
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v7 = (__int64 *)MmUserProbeAddress;
  }
  v21 = *v7;
  if ( (int)*v7 < 0 || (HIDWORD(*v7) & 0x80000000) != 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    if ( (unsigned __int64)v8 >= MmUserProbeAddress )
    {
      v8 = (POINT *)MmUserProbeAddress;
    }
    v15 = *v8;
    v23[4] = (__int64)v15;
    pt = v15;
    v16 = HIDWORD(*(unsigned __int64 *)&v15);
    v17 = (struct tagMONITOR *)MonitorFromPoint(v15, 2u, 0);
    if ( (flags & 4) != 0 )
    {
      v15.x -= (int)v21 / 2;
    }
    else if ( (flags & 8) != 0 )
    {
      v15.x -= v21;
    }
    if ( (flags & 0x10) != 0 )
    {
      LODWORD(v16) = SHIDWORD(v21) / -2 + v16;
    }
    else if ( (flags & 0x20) != 0 )
    {
      LODWORD(v16) = v16 - HIDWORD(v21);
    }
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v23, 0LL);
    BestPos = FindBestPos(v15.x, v16, v21, SHIDWORD(v21), excludeRect, flags | 0x20000, (unsigned int ***)v23, v17, pt);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v23);
    v19 = popupWindowPosition;
    if ( (unsigned __int64)popupWindowPosition >= MmUserProbeAddress )
    {
      v19 = (_BYTE *)MmUserProbeAddress;
    }
    *v19 = *v19;
    v19[15] = v19[15];
    popupWindowPosition->left = (__int16)BestPos;
    v11 = (unsigned int)SHIWORD(BestPos);
    popupWindowPosition->top = v11;
    popupWindowPosition->right = v21 + (__int16)BestPos;
    v12 = (unsigned int)(v11 + HIDWORD(v21));
    popupWindowPosition->bottom = v12;
    v9 = 1;
  }
LABEL_28:
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return v9;
}
