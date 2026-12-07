/*
 * XREFs of ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetMenuRightAlignHint@MenuHelpers@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     MNGetpItemFromIndex
 *     xxxSendMinRectMessages
 */

__int64 __fastcall xxxMNPositionHierarchy(__int64 **a1, __int64 a2, int a3, int a4, LONG *a5, LONG *a6, __int64 a7)
{
  __int64 *v10; // rax
  bool v11; // zf
  __int64 *v12; // rax
  unsigned int v13; // r12d
  __int64 v14; // rcx
  _DWORD *v15; // rax
  char v16; // bl
  char v17; // bl
  int v18; // esi
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  MenuHelpers *v22; // rcx
  bool v23; // di
  LONG left; // eax
  LONG v25; // edi
  int v26; // edx
  __int64 v27; // rax
  __int64 *v28; // rdx
  __int64 v29; // rsi
  LONG bottom; // esi
  __int64 *v31; // rax
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  struct tagMONITOR *v35; // rax
  __int64 *v36; // rdx
  __int64 v37; // rbx
  int v38; // esi
  LONG top; // ebx
  UINT DpiForSystem; // eax
  _QWORD *v41; // rcx
  tagRECT v43; // [rsp+20h] [rbp-61h] BYREF
  int v44; // [rsp+30h] [rbp-51h]
  int v45; // [rsp+34h] [rbp-4Dh]
  int v46; // [rsp+38h] [rbp-49h]
  __int64 v47; // [rsp+40h] [rbp-41h]
  __int64 v48; // [rsp+48h] [rbp-39h]
  LONG *v49; // [rsp+50h] [rbp-31h]
  LONG *v50; // [rsp+58h] [rbp-29h]
  __int64 v51; // [rsp+60h] [rbp-21h]
  __int64 v52[2]; // [rsp+68h] [rbp-19h] BYREF
  RECT rcSrc1; // [rsp+78h] [rbp-9h] BYREF

  v49 = a5;
  v50 = a6;
  v51 = a7;
  v10 = *a1;
  v48 = a2;
  v43 = 0LL;
  v11 = (*(_DWORD *)*v10 & 1) == 0;
  v12 = *a1;
  if ( !v11 )
  {
    v13 = 4;
    v14 = *(_QWORD *)(*(_QWORD *)(*v12 + 16) + 40LL);
    v15 = *(_DWORD **)a2;
    v16 = *(_BYTE *)(v14 + 31);
    rcSrc1 = 0LL;
    v17 = v16 & 0x20;
    v18 = v15[16];
    v45 = v15[17];
    LODWORD(v14) = v15[18];
    v46 = v15[19];
    v19 = *a1;
    v44 = v14;
    v20 = *(_QWORD *)(*(_QWORD *)(*v19 + 16) + 40LL);
    v21 = *a1;
    rcSrc1 = *(RECT *)(v20 + 88);
    v22 = (MenuHelpers *)*v21;
    v23 = 1;
    if ( *(_QWORD *)(*v21 + 40) )
    {
      v22 = *(MenuHelpers **)(*(_QWORD *)(**a1 + 40) + 40LL);
      if ( (*((_DWORD *)v22 + 10) & 0x20) != 0 )
      {
        v23 = 0;
      }
    }
    if ( v17 && IsTrayWindow(*(struct tagWND **)(**a1 + 16), 1) )
    {
      xxxSendMinRectMessages(*(unsigned __int64 **)(**a1 + 16), (unsigned int *)&rcSrc1);
    }
    if ( MenuHelpers::GetMenuRightAlignHint(v22) || !v23 )
    {
      *(_DWORD *)**a1 |= 0x10u;
      if ( !v17 )
      {
        v26 = v44;
        left = rcSrc1.left;
        v25 = rcSrc1.left + v44 + v18 - a3;
        goto LABEL_16;
      }
      v25 = rcSrc1.right - a3;
    }
    else
    {
      left = rcSrc1.left;
      v25 = rcSrc1.left;
      if ( !v17 )
      {
        v26 = v44;
        v25 = v18 + rcSrc1.left;
LABEL_16:
        rcSrc1.left = v18 + left;
        rcSrc1.right = v26 + v18 + left;
        rcSrc1.top += v45;
        rcSrc1.bottom = rcSrc1.top + v46;
      }
    }
    v27 = MonitorFromRect(&rcSrc1, 1u, 0);
    v28 = *a1;
    v29 = v27;
    v47 = v27;
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v52, *v28);
    MNGetPopupBoundsRect(v52, v29, &v43, 0);
    if ( v17 )
    {
      bottom = rcSrc1.top - a4;
      if ( rcSrc1.top - a4 < v43.top )
      {
        bottom = rcSrc1.bottom;
      }
    }
    else
    {
      bottom = rcSrc1.bottom;
    }
    if ( v25 >= v43.right - a3 )
    {
      v25 = v43.right - a3;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
    {
      v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL)
          - v25
          - a3
          + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 96LL);
      if ( v25 >= v43.right - a3 )
      {
        v25 = v43.right - a3;
      }
    }
    goto LABEL_36;
  }
  v13 = 1;
  v25 = *(_DWORD *)(*(_QWORD *)a2 + 64LL)
      + *(_DWORD *)(*(_QWORD *)a2 + 72LL)
      + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v12 + 16) + 40LL) + 88LL);
  bottom = *(_DWORD *)(*(_QWORD *)a2 + 68LL) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 92LL);
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 124LL) & 3) != 0 )
  {
    v31 = (__int64 *)MNGetpItemFromIndex(*(_QWORD *)(**a1 + 40), *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 116LL));
    v32 = *(_DWORD *)(*v31 + 68);
    bottom += *((_DWORD *)GetDPIMetrics(*v31, v33, v34) + 7) - v32;
  }
  v35 = _MonitorFromWindowInternal(*(struct tagWND **)(**a1 + 16), 1u, 0);
  v36 = *a1;
  v37 = (__int64)v35;
  v47 = (__int64)v35;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v52, *v36);
  MNGetPopupBoundsRect(v52, v37, &v43, 0);
  if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0) != ((*(_DWORD *)**a1 & 0x10) != 0)
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3 >= v43.left )
  {
    v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
    v13 = 2;
  }
  if ( v25 + a3 > v43.right )
  {
    v13 = 2;
    v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
  {
    v13 ^= 3u;
  }
LABEL_36:
  if ( bottom + a4 <= v43.bottom )
  {
    top = v43.top;
  }
  else
  {
    v38 = bottom - a4;
    top = v43.top;
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      DpiForSystem = GetDpiForSystem();
      bottom = v38 - GetDpiDependentMetric(26, DpiForSystem);
      if ( bottom < top )
      {
LABEL_43:
        bottom = v43.bottom - a4;
        goto LABEL_45;
      }
      v13 = 8;
    }
    else
    {
      bottom = *(_DWORD *)(*(_QWORD *)v48 + 76LL) + 6 + v38;
    }
    if ( bottom < top || bottom + a4 > v43.bottom )
    {
      goto LABEL_43;
    }
  }
LABEL_45:
  if ( v25 <= v43.left )
  {
    v25 = v43.left;
  }
  v41 = (_QWORD *)v51;
  if ( bottom <= top )
  {
    bottom = top;
  }
  *v49 = v25;
  *v50 = bottom;
  if ( v41 )
  {
    *v41 = v47;
  }
  return v13;
}
