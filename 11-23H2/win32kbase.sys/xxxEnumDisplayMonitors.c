/*
 * XREFs of xxxEnumDisplayMonitors
 * Callers:
 *     NtUserEnumDisplayMonitors
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ?AdjustDisplayMonitor@@YAPEAUtagMONITOR@@PEAU1@PEAUtagRECT@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorDC
 *     GetMonitorRect
 *     GetScreenRectForDpi
 *     GreGetClipBox
 *     GreGetDCPoint
 *     GreIntersectClipRect
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     IntersectRect
 *     LookupDC
 *     ReleaseCacheDC
 *     ThreadUnlock1
 *     TransformRectBetweenCoordinateSpaces
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall xxxEnumDisplayMonitors(
        struct HOBJ__ *a1,
        RECT *lprcSrc2,
        __int64 (__fastcall *a3)(struct tagMONITOR *, struct HOBJ__ *, tagRECT *, __int64),
        __int64 a4,
        int a5)
{
  unsigned int v5; // ebx
  __int64 v8; // r13
  __int64 v9; // rdi
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  unsigned int v11; // r15d
  struct tagMONITOR *i; // rdi
  struct HOBJ__ *MonitorDC; // r12
  unsigned int v14; // eax
  __int64 v15; // rcx
  char v16; // r13
  __int64 *v18; // rax
  bool v19; // zf
  __int64 v20; // r12
  int v21; // ecx
  int v22; // edx
  struct tagMONITOR *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall *v26)(struct tagMONITOR *, struct HOBJ__ *, tagRECT *, __int64); // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  struct tagTHREADINFO *v29; // [rsp+58h] [rbp-A8h]
  __int128 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h]
  RECT v32; // [rsp+80h] [rbp-80h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp-70h] BYREF
  __m128i v34; // [rsp+A0h] [rbp-60h] BYREF
  RECT rcSrc1; // [rsp+B0h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+C0h] [rbp-40h] BYREF
  PERESOURCE *v37; // [rsp+D0h] [rbp-30h] BYREF
  char v38; // [rsp+F8h] [rbp-8h]
  char v39; // [rsp+100h] [rbp+0h]

  v27 = a4;
  v26 = a3;
  v5 = 0;
  rcSrc1 = 0LL;
  v24 = 0LL;
  rcDst = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = PtiCurrentShared();
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  if ( !a1 )
  {
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    GetScreenRectForDpi((__m128i *)&v32, CurrentThreadCompositedDpi);
    rcSrc1 = v32;
    if ( lprcSrc2 && !IntersectRect(&rcSrc1, &rcSrc1, lprcSrc2) )
    {
      return 1LL;
    }
    goto LABEL_3;
  }
  GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
  v18 = LookupDC((__int64)a1, 1);
  v25 = v18;
  v8 = (__int64)v18;
  if ( !v18 )
  {
LABEL_61:
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
    return v5;
  }
  v19 = (v18[8] & 0x4000) == 0;
  v20 = v18[2];
  v28 = v20;
  if ( !v19 && qword_1C028DAC0 )
  {
    v9 = qword_1C028DAC0(v20, 2848LL);
  }
  if ( (unsigned int)GreGetClipBox(a1, &rcSrc1.left, 0) == 1 )
  {
    goto LABEL_60;
  }
  if ( v9
    && (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) == 0x29D
    && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    TransformRectBetweenCoordinateSpaces((__m128i *)&rcSrc1, &rcSrc1, 0LL, v9);
  }
  if ( lprcSrc2 && !IntersectRect(&rcSrc1, &rcSrc1, lprcSrc2) )
  {
LABEL_60:
    v5 = 1;
    goto LABEL_61;
  }
  if ( v9 )
  {
    if ( (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      GreGetDCPoint(a1, 32, (__int64)&v24);
      v21 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 88LL) + v24;
      LODWORD(v24) = v21;
      v22 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 92LL) + HIDWORD(v24);
      HIDWORD(v24) = v22;
      goto LABEL_48;
    }
  }
  else
  {
    GreGetDCPoint(a1, 32, (__int64)&v24);
  }
  v21 = v24;
  v22 = HIDWORD(v24);
LABEL_48:
  rcSrc1.left += v21;
  rcSrc1.right += v21;
  rcSrc1.bottom += v22;
  rcSrc1.top += v22;
LABEL_3:
  v11 = 1;
  for ( i = (struct tagMONITOR *)*((_QWORD *)gpDispInfo + 13); i; i = (struct tagMONITOR *)*((_QWORD *)i + 7) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)i + 5) + 24LL) & 1) == 0 )
    {
      continue;
    }
    rcSrc2 = (RECT)*GetMonitorRect(&v34, (__int64)i);
    if ( !IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
    {
      continue;
    }
    if ( a1 )
    {
      v23 = AdjustDisplayMonitor(i, &rcDst);
      MonitorDC = (struct HOBJ__ *)GetMonitorDC(v8, v23, v23 != i);
      if ( !MonitorDC )
      {
        goto LABEL_61;
      }
      rcDst.top -= HIDWORD(v24);
      rcDst.left -= v24;
      rcDst.bottom -= HIDWORD(v24);
      rcDst.right -= v24;
      GreIntersectClipRect(MonitorDC, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
    }
    else
    {
      MonitorDC = 0LL;
    }
    *(_QWORD *)&v30 = *((_QWORD *)v29 + 53);
    *((_QWORD *)v29 + 53) = &v30;
    *((_QWORD *)&v30 + 1) = i;
    _InterlockedAdd((volatile signed __int32 *)i + 2, 1u);
    if ( a1 )
    {
      GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
    }
    if ( a5 )
    {
      v14 = v26(i, MonitorDC, &rcDst, v27);
      goto LABEL_16;
    }
    if ( !qword_1C028DB18 || (int)qword_1C028DB18() < 0 )
    {
      goto LABEL_17;
    }
    if ( qword_1C028DB20 )
    {
      v14 = qword_1C028DB20(*(_QWORD *)i, MonitorDC, &rcDst, v27, v26);
LABEL_16:
      v11 = v14;
      goto LABEL_17;
    }
    v11 = 0;
LABEL_17:
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v37);
    if ( !gbInDestroyHandleTableObjects
      && !IS_USERCRIT_OWNED_EXCLUSIVE(v15)
      && (!IS_USERCRIT_OWNED_AT_ALL()
       || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
       && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
    {
      __int2c();
    }
    v16 = *((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)i + 25) & 1;
    if ( v39 && v38 && v37 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v37);
    }
    if ( !ThreadUnlock1() || v16 )
    {
      v11 = 0;
    }
    if ( MonitorDC )
    {
      ReleaseCacheDC((__int64)MonitorDC, 0);
    }
    if ( !v11 )
    {
      return 0LL;
    }
    if ( a1 )
    {
      GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
      v25 = LookupDC((__int64)a1, 1);
      v8 = (__int64)v25;
      if ( !v25 || v25[2] != v28 )
      {
        goto LABEL_61;
      }
    }
    else
    {
      v8 = (__int64)v25;
    }
  }
  if ( a1 )
  {
    GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
  }
  return v11;
}
