/*
 * XREFs of xxxMNFindWindowFromPoint
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNDismissIfOffMenu
 *     xxxMNMouseMove
 * Callees:
 *     ?MNItemHitTest@@YAIPEAUtagMENU@@PEAUtagWND@@UtagPOINT@@@Z
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendMessage
 */

__int64 __fastcall xxxMNFindWindowFromPoint(__int64 **a1, _DWORD *a2, int a3)
{
  __int16 v3; // bx
  LONG v4; // r14d
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v24; // rax
  int DpiDependentMetric; // r12d
  int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  int WindowBordersForDpi; // eax
  __int64 v30; // r8
  int v31; // r9d
  LONG v32; // ebx
  bool v33; // zf
  POINT v34; // r8
  __int64 *v35; // rax
  int v36; // [rsp+30h] [rbp-40h] BYREF
  POINT pt; // [rsp+38h] [rbp-38h]
  RECT rc; // [rsp+40h] [rbp-30h] BYREF
  __int128 v39; // [rsp+50h] [rbp-20h] BYREF
  __int64 v40; // [rsp+60h] [rbp-10h]

  v36 = 0;
  *a2 = 0;
  *(_QWORD *)&rc.right = 0LL;
  v3 = a3;
  v4 = SHIWORD(a3);
  v40 = 0LL;
  v7 = *a1;
  v39 = 0LL;
  if ( *(_QWORD *)(*v7 + 24) )
  {
    ThreadLockAlways(*(_QWORD *)(**a1 + 24), (__int64)&v39);
    v8 = xxxSendMessage(*(_QWORD *)(**a1 + 24), 491LL, &v36);
    ThreadUnlock1(v10, v9, v11);
    LOBYTE(v12) = IsMFMWFPWindow(v8);
    if ( v12 )
    {
      v14 = HMValidateHandleNoSecure(v13, 1);
      v8 = v14;
      if ( v14 )
      {
        v15 = safe_cast_fnid_to_PMENUWND(v14);
        if ( v15 )
        {
          v16 = *(_QWORD *)(v15 + 8);
          if ( v16 )
          {
            if ( *(_QWORD *)(v16 + 40) )
            {
              goto LABEL_7;
            }
          }
        }
        return 0LL;
      }
    }
    else if ( v8 )
    {
      goto LABEL_7;
    }
  }
  v19 = **a1;
  if ( (*(_DWORD *)v19 & 1) == 0 )
  {
    v8 = *(_QWORD *)(v19 + 16);
    pt.x = v3;
    pt.y = v4;
    if ( !PtInRect((const RECT *)(*(_QWORD *)(v8 + 40) + 88LL), pt) )
    {
      return 0LL;
    }
LABEL_38:
    pt.x = v3;
    v35 = *a1;
    pt.y = v4;
    v36 = MNItemHitTest(*(struct tagMENU **)(*v35 + 40), (struct tagWND *)v8, pt);
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      v17 = v36;
      if ( v36 != -1 )
      {
        v8 = 0xFFFFFFFFLL;
        goto LABEL_8;
      }
      if ( !*(_QWORD *)(**a1 + 48) )
      {
        return 0LL;
      }
      v17 = MNItemHitTest(*(struct tagMENU **)(**a1 + 48), (struct tagWND *)v8, pt);
LABEL_32:
      if ( v17 != -1 )
      {
        v8 = 4294967291LL;
        goto LABEL_8;
      }
      return 0LL;
    }
LABEL_7:
    v17 = v36;
LABEL_8:
    *a2 = v17;
    return v8;
  }
  v8 = *(_QWORD *)(v19 + 8);
  if ( !v8 )
  {
    return 0LL;
  }
  pt.x = v3;
  v20 = *a1;
  pt.y = v4;
  if ( (*(_DWORD *)*v20 & 4) == 0 )
  {
    if ( *(_QWORD *)(**a1 + 8) && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 31LL) & 0x20) != 0 )
    {
      return 0LL;
    }
    goto LABEL_38;
  }
  if ( !(unsigned int)HasCaptionIcon(v8) )
  {
    return 0LL;
  }
  v21 = *(_QWORD *)(v8 + 40);
  if ( (*(_BYTE *)(v21 + 31) & 0x20) != 0 )
  {
    if ( PtInRect((const RECT *)(v21 + 88), pt) )
    {
      return 0xFFFFFFFFLL;
    }
    return 0LL;
  }
  v22 = *(_DWORD *)(v21 + 288) & 0xF;
  if ( v22 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v21 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v21 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(v8);
  }
  else if ( !v22
         && (v24 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v24 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 432LL) + 284LL);
  }
  DpiDependentMetric = GetDpiDependentMetric(12, WindowDpiLastNotify);
  v26 = GetDpiDependentMetric(13, WindowDpiLastNotify);
  WindowBordersForDpi = GetWindowBordersForDpi(
                          *(_DWORD *)(*(_QWORD *)(v8 + 40) + 28LL),
                          *(_DWORD *)(*(_QWORD *)(v8 + 40) + 24LL),
                          v27,
                          v28,
                          WindowDpiLastNotify);
  v30 = *(_QWORD *)(v8 + 40);
  v31 = *(_DWORD *)(v30 + 88);
  v32 = WindowBordersForDpi + *(_DWORD *)(v30 + 92) + v26;
  rc.top = WindowBordersForDpi + *(_DWORD *)(v30 + 92);
  v33 = (*(_BYTE *)(v30 + 26) & 0x40) == 0;
  rc.left = v31 + WindowBordersForDpi;
  rc.right = DpiDependentMetric + v31 + WindowBordersForDpi;
  rc.bottom = v32;
  if ( !v33 )
  {
    rc.right = *(_DWORD *)(v30 + 96) - WindowBordersForDpi;
    rc.left = rc.right - DpiDependentMetric;
  }
  if ( PtInRect(&rc, pt) )
  {
    *a2 = 0;
    return 0xFFFFFFFFLL;
  }
  if ( *(_QWORD *)(**a1 + 48) )
  {
    v17 = MNItemHitTest(*(struct tagMENU **)(**a1 + 48), (struct tagWND *)v8, v34);
    goto LABEL_32;
  }
  return 0LL;
}
