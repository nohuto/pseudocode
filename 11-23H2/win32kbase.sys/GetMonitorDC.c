/*
 * XREFs of GetMonitorDC
 * Callers:
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     _guard_dispatch_icall_nop
 *     CreateCacheDC
 *     CreateMonitorRegionForDpi
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRect
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetBounds
 *     GreGetDCOrgEx
 *     GreIsRendering
 *     GreOffsetRgn
 *     GreSelectVisRgn
 *     GreSetDCOrg
 *     GreSetDCOwnerEx
 *     GreSetRectRgn
 *     IntersectRect
 *     IsGetRedirectionBitmapSupported
 *     IsGetStyleWindowSupported
 *     IsGreHintDCWndSupported
 *     IsGreSelectRedirectionBitmapSupported
 *     IsSpbCheckDceSupported
 *     UpdateDCEInUseCount
 */

__int64 __fastcall GetMonitorDC(__int64 a1, struct tagMONITOR *a2, int a3)
{
  __int64 *i; // rbx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdi
  RECT v9; // xmm0
  struct HOBJ__ *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // rax
  __int64 v23; // r15
  struct HOBJ__ *v24; // rcx
  int v25; // eax
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  struct HOBJ__ *MonitorRegionForDpi; // r15
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // r8
  int v31; // ecx
  int v32; // eax
  LONG left; // edx
  LONG top; // r8d
  __int64 v35; // rax
  struct HOBJ__ *RectRgnIndirect; // rax
  tagRECT rcDst; // [rsp+30h] [rbp-20h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-10h] BYREF
  __int64 v39; // [rsp+98h] [rbp+48h] BYREF

  v39 = 0LL;
  rcDst = 0LL;
  while ( 2 )
  {
    for ( i = (__int64 *)*((_QWORD *)gpDispInfo + 3); i; i = (__int64 *)*i )
    {
      if ( (i[8] & 0x401000) == 0
        && !(unsigned int)GreIsRendering((struct HOBJ__ *)i[1])
        && (struct tagMONITOR *)i[11] == a2 )
      {
        if ( (i[8] & 0x800) == 0 && (int)IsSpbCheckDceSupported() >= 0 && qword_1C028DAF0 )
        {
          qword_1C028DAF0(i);
        }
        if ( (unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[1], -2147483646, 0, 0) )
        {
          i[2] = *(_QWORD *)(a1 + 16);
          i[3] = *(_QWORD *)(a1 + 24);
          i[4] = *(_QWORD *)(a1 + 32);
          i[9] = *(_QWORD *)(a1 + 72);
          i[10] = *(_QWORD *)(a1 + 80);
          *((_DWORD *)i + 16) = *(_DWORD *)(a1 + 64) & 0x947F9 | 0x1002;
          v7 = *(_QWORD *)(a1 + 40);
          if ( v7 > 1 )
          {
            RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
            i[5] = (__int64)RectRgnIndirect;
            SetMonitorRegion(a2, RectRgnIndirect, *(HRGN *)(a1 + 40));
          }
          else
          {
            i[5] = v7;
          }
          v8 = 0LL;
          if ( (i[8] & 0x4000) != 0
            && (int)IsGetStyleWindowSupported() >= 0
            && qword_1C028DAC0
            && (v22 = qword_1C028DAC0(i[2], 2848LL), (v8 = (_QWORD *)v22) != 0LL) )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v22 + 40) + 26LL) & 0x20) == 0 && (int)IsGetRedirectionBitmapSupported() >= 0 )
            {
              v23 = qword_1C028DAA0 ? qword_1C028DAA0(v8) : 0LL;
              if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
              {
                v24 = (struct HOBJ__ *)i[1];
                if ( !qword_1C028CEA0 || (v25 = qword_1C028CEA0(v24, v23), v24 = (struct HOBJ__ *)i[1], !v25) )
                {
                  GreSelectVisRgn(v24, 0LL, 1);
                }
              }
            }
            GreCopyVisRgn(*(struct HOBJ__ **)(a1 + 8), (struct HOBJ__ *)ghrgnGDC);
            GreOffsetRgn((struct HOBJ__ *)ghrgnGDC, *(_DWORD *)(v8[5] + 88LL), *(_DWORD *)(v8[5] + 92LL));
            CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
            MonitorRegionForDpi = CreateMonitorRegionForDpi((__int64)a2, CurrentThreadCompositedDpi);
            if ( !(unsigned int)GreCombineRgn(ghrgnGDC, ghrgnGDC, (HRGN)MonitorRegionForDpi, 1) )
            {
              GreSetRectRgn((struct HOBJ__ *)ghrgnGDC, 0, 0, 0, 0);
            }
            GreDeleteObject(MonitorRegionForDpi);
            GreOffsetRgn((struct HOBJ__ *)ghrgnGDC, -*(_DWORD *)(v8[5] + 88LL), -*(_DWORD *)(v8[5] + 92LL));
            GreSelectVisRgn((struct HOBJ__ *)i[1], (struct HOBJ__ *)ghrgnGDC, 2);
            GreGetDCOrgEx(*(struct HOBJ__ **)(a1 + 8), (__int64)&v39, &rcDst);
            if ( a3 )
            {
              v28 = v8[5];
              v29 = *(_DWORD *)(v28 + 92);
              LODWORD(v28) = 2 * *(_DWORD *)(v28 + 88);
              rcDst.left += v28;
              rcDst.right += v28;
              rcDst.bottom += 2 * v29;
              rcDst.top += 2 * v29;
              rcSrc2 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)a2);
              IntersectRect(&rcDst, &rcDst, &rcSrc2);
              v30 = v8[5];
              v31 = -*(_DWORD *)(v30 + 92);
              v32 = -*(_DWORD *)(v30 + 88);
              rcDst.right -= *(_DWORD *)(v30 + 88);
              left = v32 + rcDst.left;
              rcDst.bottom += v31;
              top = v31 + rcDst.top;
              rcDst.left += v32;
              rcDst.top += v31;
            }
            else
            {
              top = rcDst.top;
              left = rcDst.left;
            }
            GreSetDCOrg((struct HOBJ__ *)i[1], left, top, &rcDst);
            GreGetBounds((struct HOBJ__ *)i[1], 0LL, 5);
          }
          else
          {
            GreCopyVisRgn(*(struct HOBJ__ **)(a1 + 8), (struct HOBJ__ *)ghrgnGDC);
            SetMonitorRegion(a2, (struct HOBJ__ *)ghrgnGDC, ghrgnGDC);
            GreSelectVisRgn((struct HOBJ__ *)i[1], (struct HOBJ__ *)ghrgnGDC, 2);
            v9 = (RECT)*GetMonitorRect((__m128i *)&rcSrc2, (__int64)a2);
            rcSrc2 = v9;
            if ( a3 )
            {
              rcDst = v9;
            }
            else
            {
              GreGetDCOrgEx(*(struct HOBJ__ **)(a1 + 8), (__int64)&v39, &rcDst);
            }
            rcDst.bottom -= rcSrc2.top;
            rcDst.right -= rcSrc2.left;
            v10 = (struct HOBJ__ *)i[1];
            rcDst.left -= rcSrc2.left;
            rcDst.top -= rcSrc2.top;
            GreSetDCOrg(v10, rcDst.left, rcDst.top, &rcDst);
          }
          if ( (int)IsGreHintDCWndSupported() >= 0 && qword_1C028CEC0 )
          {
            qword_1C028CEC0(i[1], *(_QWORD *)i[2], 0LL, 0LL, 0);
          }
          if ( v8 )
          {
            if ( (*(_BYTE *)(v8[5] + 26LL) & 8) != 0 && (int)IsGreHintDCWndSupported() >= 0 )
            {
              v35 = v8[5];
              v11 = *(_WORD *)(v35 + 42) & 0x2FFF;
              LOBYTE(v13) = *(_BYTE *)(v35 + 27) & 2;
              if ( qword_1C028CEC0 )
              {
                qword_1C028CEC0(i[1], *(_QWORD *)i[2], *v8, (_BYTE)v13 == 0, v11 == 669);
              }
            }
          }
          --gnDCECount;
          if ( a3 )
          {
            *((_DWORD *)i + 16) |= 0x80000000;
            i[9] = 0LL;
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
            if ( CurrentProcessWin32Process )
            {
              v16 = -*(_QWORD *)CurrentProcessWin32Process;
              v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              CurrentProcessWin32Process &= v15;
            }
            i[10] = CurrentProcessWin32Process;
            v18 = PsGetCurrentProcessWin32Process(v16, v15, v17);
            if ( v18 )
            {
              v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
            }
            *(_DWORD *)(v18 + 12) |= 0x200u;
          }
          v19 = i[9];
          if ( v19 )
          {
            v20 = *(_QWORD *)(v19 + 432);
          }
          else
          {
            v20 = i[10];
          }
          UpdateDCEInUseCount(1, v20);
          return i[1];
        }
      }
    }
    if ( CreateCacheDC(0LL, *(_DWORD *)(a1 + 64) & 0x4000 | 0x802u, (__int64)a2) )
    {
      continue;
    }
    break;
  }
  return 0LL;
}
