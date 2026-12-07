/*
 * XREFs of ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 * Callers:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 * Callees:
 *     ??$ReleaseGDIObject@PEAUHRGN__@@@@YAXAEAPEAUHRGN__@@@Z
 *     ?CheckGUIHandleQuota@@YAJKJJ@Z
 *     ?CreateRectRgnCoerceInvalid@@YAPEAUHRGN__@@PEBUtagRECT@@@Z
 *     ?CreateRoundRectRgnCoerceInvalid@@YAPEAUHRGN__@@HHHHHH@Z
 *     ?GetCornerRadius@CTopLevelWindow@@QEBAHXZ
 *     ?GetLivePreviewWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::_UpdateResourcesForMonitorHelper(
        CLivePreview *this,
        const struct CTopLevelWindow *a2,
        struct LivePreviewResource *a3,
        int *a4)
{
  int v6; // edi
  BOOL v7; // ebx
  int *v8; // r9
  __int64 v9; // rax
  int v10; // ebx
  HRGN v11; // r14
  signed __int32 LastError; // eax
  DWORD v13; // edx
  unsigned int v14; // ecx
  DWORD v15; // r8d
  signed __int32 v16; // eax
  DWORD v17; // edx
  unsigned int v18; // ecx
  DWORD v19; // r8d
  signed __int32 v20; // eax
  HRGN v21; // rbx
  signed __int32 v22; // eax
  HRGN v24; // [rsp+30h] [rbp-50h] BYREF
  HRGN RoundRectRgnCoerceInvalid; // [rsp+38h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rcSrc2; // [rsp+50h] [rbp-30h] BYREF
  tagRECT rc1; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  CTopLevelWindow::GetLivePreviewWindowRect(a2, &rcDst, 1, a4);
  v7 = IntersectRect(&rcDst, &rcDst, (const RECT *)a3 + 7);
  if ( v7 && (*(_BYTE *)(*((_QWORD *)a2 + 94) + 675LL) & 1) == 0 )
  {
    UnionRect((LPRECT)a3, (const RECT *)a3, &rcDst);
  }
  v9 = *((_QWORD *)a2 + 94);
  if ( *(char *)(v9 + 674) >= 0 && *(_DWORD *)(v9 + 132) == 1 )
  {
    if ( v7 )
    {
      UnionRect((LPRECT)((char *)a3 + 40), (const RECT *)((char *)a3 + 40), &rcDst);
    }
    rcDst = *CTopLevelWindow::GetLivePreviewWindowRect(a2, &rc1, 0, v8);
    if ( IntersectRect(&rcSrc2, &rcDst, (const RECT *)a3 + 7) )
    {
      if ( UnionRect(&rc1, (const RECT *)a3 + 5, &rcSrc2) && !EqualRect(&rc1, (const RECT *)a3 + 5) )
      {
        UnionRect((LPRECT)a3 + 5, (const RECT *)a3 + 5, &rcSrc2);
        v10 = 2 * CTopLevelWindow::GetCornerRadius(a2);
        SetLastError(0);
        RoundRectRgnCoerceInvalid = CreateRoundRectRgnCoerceInvalid(
                                      rcDst.left,
                                      rcDst.top,
                                      rcDst.right,
                                      rcDst.bottom,
                                      v10,
                                      v10);
        v11 = RoundRectRgnCoerceInvalid;
        if ( !RoundRectRgnCoerceInvalid )
        {
          LastError = GetLastError();
          v6 = LastError;
          if ( LastError > 0 )
          {
            v6 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v6 >= 0 )
          {
            v6 = CheckGUIHandleQuota(v14, v13, v15);
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x485u);
          return (unsigned int)v6;
        }
        if ( UnionRect(&rc1, &rcSrc2, &rcDst) && !EqualRect(&rc1, &rcDst) )
        {
          SetLastError(0);
          v24 = CreateRectRgnCoerceInvalid(&rcSrc2);
          if ( !v24 )
          {
            v16 = GetLastError();
            v6 = v16;
            if ( v16 > 0 )
            {
              v6 = (unsigned __int16)v16 | 0x80070000;
            }
            if ( v6 >= 0 )
            {
              v6 = CheckGUIHandleQuota(v18, v17, v19);
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x48Bu);
            return (unsigned int)v6;
          }
          SetLastError(0);
          if ( !CombineRgn(RoundRectRgnCoerceInvalid, RoundRectRgnCoerceInvalid, v24, 1) )
          {
            v20 = GetLastError();
            v6 = v20;
            if ( v20 > 0 )
            {
              v6 = (unsigned __int16)v20 | 0x80070000;
            }
            if ( v6 >= 0 )
            {
              v6 = -2003304445;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x48Cu);
            return (unsigned int)v6;
          }
          ReleaseGDIObject<HRGN__ *>((void **)&v24);
        }
        v21 = (HRGN)*((_QWORD *)a3 + 12);
        SetLastError(0);
        if ( CombineRgn(v21, v21, v11, 2) )
        {
          ReleaseGDIObject<HRGN__ *>((void **)&RoundRectRgnCoerceInvalid);
        }
        else
        {
          v22 = GetLastError();
          v6 = v22;
          if ( v22 > 0 )
          {
            v6 = (unsigned __int16)v22 | 0x80070000;
          }
          if ( v6 >= 0 )
          {
            v6 = -2003304445;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x491u);
        }
      }
    }
  }
  return (unsigned int)v6;
}
