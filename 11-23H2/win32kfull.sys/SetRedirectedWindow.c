/*
 * XREFs of SetRedirectedWindow
 * Callers:
 *     _SetLayeredWindowAttributes
 *     xxxCreateWindowEx
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     _GetProp
 *     _IsTopLevelWindow
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     FillRect
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     IncrementCompositedCount
 *     IsToplevelWindowDesktopComposed
 *     RedirectDCEs
 *     SetOrClrWF
 *     UpdateWindowSpriteMonitor
 *     W32GetThreadWin32Thread
 *     xxxInternalInvalidate
 */

__int64 __fastcall SetRedirectedWindow(struct tagWND *a1, int a2)
{
  __int64 ThreadWin32Thread; // rax
  int v5; // r12d
  int v6; // r13d
  unsigned int v7; // r14d
  __int64 v8; // rsi
  int v9; // esi
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 Prop; // rax
  __int64 v15; // rdx
  __int64 v16; // rsi
  HBRUSH v17; // r12
  __int64 v18; // rcx
  __m128i v19; // xmm0
  __int64 v20; // r13
  HBITMAP RedirectionBitmap; // rax
  __int64 SolidBrush; // rax
  BOOL v23; // esi
  HBITMAP v24; // [rsp+20h] [rbp-30h] BYREF
  __int64 v25; // [rsp+28h] [rbp-28h] BYREF
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  RECT v27; // [rsp+38h] [rbp-18h] BYREF
  char v28; // [rsp+98h] [rbp+48h] BYREF
  int v29; // [rsp+A0h] [rbp+50h]

  v24 = 0LL;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v25 = gSmartObjNullRef;
  v5 = a2 & 0x10;
  v6 = 0;
  v7 = a2 & 0xFFFFFFEF;
  v26 = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = &v26;
  v29 = v5;
  if ( GetRedirectionBitmap((__int64)a1) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = (HBITMAP)GetRedirectionBitmap((__int64)a1);
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), a1, RedirectionBitmap, 0);
    }
LABEL_18:
    if ( !v5 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v28);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v28);
    }
    Prop = GetProp((__int64)a1, (unsigned __int16)atomLayer, 1u);
    *(_DWORD *)(Prop + 32) |= v7;
    v9 = 0;
    goto LABEL_21;
  }
  v8 = *((_QWORD *)a1 + 17);
  if ( v8 != *(_QWORD *)v25 )
  {
    if ( v25 != gSmartObjNullRef && !--*(_DWORD *)(v25 + 8) )
    {
      if ( *(_BYTE *)(v25 + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v25);
      }
    }
    if ( v8 )
    {
      v25 = *(_QWORD *)(v8 + 128);
      ++*(_DWORD *)(v25 + 8);
    }
    else
    {
      v25 = gSmartObjNullRef;
    }
  }
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v25 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v25 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v23 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v23 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v25 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v23 )
    {
      v9 = -2143420411;
      goto LABEL_21;
    }
  }
  v9 = CreateOrGetRedirectionBitmap((__int64)a1, 0, 0, (__int64 *)&v24);
  if ( v9 >= 0 )
  {
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, v24, 0) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v24, 0);
      v9 = -1073741801;
      goto LABEL_21;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v10 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((__int64)a1, v10);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1);
    }
    else if ( v7 == 1 )
    {
      v11 = *((_QWORD *)a1 + 5);
      v12 = *(_QWORD *)(v11 + 88) - *(_QWORD *)(v11 + 104);
      if ( !v12 )
      {
        v12 = *(_QWORD *)(v11 + 96) - *(_QWORD *)(v11 + 112);
      }
      if ( (v12 || *(_QWORD *)(v11 + 168)) && !IsRectEmptyInl((const struct tagRECT *)(v11 + 88)) )
      {
        v16 = 0LL;
        v17 = *(HBRUSH *)(gpsi + 4736LL);
        v18 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 1108LL);
        if ( (_DWORD)v18 )
        {
          SolidBrush = GreCreateSolidBrush(v18);
          v15 = *((_QWORD *)a1 + 5);
          v16 = SolidBrush;
          if ( SolidBrush )
          {
            v17 = (HBRUSH)SolidBrush;
          }
        }
        v19 = *(__m128i *)(v15 + 88);
        v27.bottom = v19.m128i_i32[3] - v19.m128i_i32[1];
        v27.top = 0;
        v27.right = v19.m128i_i32[2] - _mm_cvtsi128_si32(v19);
        v27.left = 0;
        v20 = GreSelectBitmap(ghdcMem, (__int64)v24);
        FillRect(ghdcMem, &v27, v17);
        if ( v16 )
        {
          GreDeleteObject(v16);
        }
        GreSelectBitmap(ghdcMem, v20);
        v5 = v29;
        v6 = 1;
      }
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), a1, v24, v6);
    }
    RedirectDCEs((__int64)a1);
    goto LABEL_18;
  }
LABEL_21:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v25);
  return (unsigned int)v9;
}
