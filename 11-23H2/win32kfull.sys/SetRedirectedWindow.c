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
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rsi
  int v11; // esi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 Prop; // rax
  __int64 v17; // rdx
  __int64 v18; // rsi
  HBRUSH v19; // r12
  __int64 v20; // rcx
  __m128i v21; // xmm0
  __int64 v22; // r13
  HBITMAP RedirectionBitmap; // rax
  __int64 SolidBrush; // rax
  BOOL v25; // esi
  HBITMAP v26; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27; // [rsp+28h] [rbp-28h] BYREF
  __int64 v28; // [rsp+30h] [rbp-20h] BYREF
  RECT v29; // [rsp+38h] [rbp-18h] BYREF
  char v30; // [rsp+98h] [rbp+48h] BYREF
  int v31; // [rsp+A0h] [rbp+50h]

  v26 = 0LL;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v27 = gSmartObjNullRef;
  v5 = a2 & 0x10;
  v6 = 0;
  v7 = a2 & 0xFFFFFFEF;
  v28 = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = &v28;
  v31 = v5;
  if ( GetRedirectionBitmap((__int64)a1, v8) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = (HBITMAP)GetRedirectionBitmap((__int64)a1, v9);
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), a1, RedirectionBitmap, 0);
    }
LABEL_18:
    if ( !v5 )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v30);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v30);
    }
    Prop = GetProp((__int64)a1, (unsigned __int16)atomLayer, 1u);
    *(_DWORD *)(Prop + 32) |= v7;
    v11 = 0;
    goto LABEL_21;
  }
  v10 = *((_QWORD *)a1 + 17);
  if ( v10 != *(_QWORD *)v27 )
  {
    if ( v27 != gSmartObjNullRef && !--*(_DWORD *)(v27 + 8) )
    {
      if ( *(_BYTE *)(v27 + 12) )
      {
        Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v27);
      }
    }
    if ( v10 )
    {
      v27 = *(_QWORD *)(v10 + 128);
      ++*(_DWORD *)(v27 + 8);
    }
    else
    {
      v27 = gSmartObjNullRef;
    }
  }
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v27 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v27 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v25 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v25 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v27 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v25 )
    {
      v11 = -2143420411;
      goto LABEL_21;
    }
  }
  v11 = CreateOrGetRedirectionBitmap((__int64)a1, 0, 0, (__int64 *)&v26);
  if ( v11 >= 0 )
  {
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, v26, 0) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v26, 0);
      v11 = -1073741801;
      goto LABEL_21;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v12 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((__int64)a1, v12);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1);
    }
    else if ( v7 == 1 )
    {
      v13 = *((_QWORD *)a1 + 5);
      v14 = *(_QWORD *)(v13 + 88) - *(_QWORD *)(v13 + 104);
      if ( !v14 )
      {
        v14 = *(_QWORD *)(v13 + 96) - *(_QWORD *)(v13 + 112);
      }
      if ( (v14 || *(_QWORD *)(v13 + 168)) && !IsRectEmptyInl((const struct tagRECT *)(v13 + 88)) )
      {
        v18 = 0LL;
        v19 = *(HBRUSH *)(gpsi + 4736LL);
        v20 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 1108LL);
        if ( (_DWORD)v20 )
        {
          SolidBrush = GreCreateSolidBrush(v20);
          v17 = *((_QWORD *)a1 + 5);
          v18 = SolidBrush;
          if ( SolidBrush )
          {
            v19 = (HBRUSH)SolidBrush;
          }
        }
        v21 = *(__m128i *)(v17 + 88);
        v29.bottom = v21.m128i_i32[3] - v21.m128i_i32[1];
        v29.top = 0;
        v29.right = v21.m128i_i32[2] - _mm_cvtsi128_si32(v21);
        v29.left = 0;
        v22 = GreSelectBitmap(ghdcMem, (__int64)v26);
        FillRect(ghdcMem, &v29, v19);
        if ( v18 )
        {
          GreDeleteObject(v18);
        }
        GreSelectBitmap(ghdcMem, v22);
        v5 = v31;
        v6 = 1;
      }
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), a1, v26, v6);
    }
    RedirectDCEs((__int64)a1);
    goto LABEL_18;
  }
LABEL_21:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v27);
  return (unsigned int)v11;
}
