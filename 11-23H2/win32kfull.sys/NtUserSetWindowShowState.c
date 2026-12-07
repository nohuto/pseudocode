/*
 * XREFs of NtUserSetWindowShowState
 * Callers:
 *     <none>
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorWorkRectForWindow
 *     IAMThreadAccessGranted
 *     IntersectRect
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSetWindowShowState(__int64 a1, unsigned int a2, int a3, RECT *p_rcSrc1)
{
  __int64 v6; // r13
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rdi
  BOOL v14; // ebx
  const struct tagWND *v15; // r15
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rax
  struct tagMONITOR *v22; // rax
  __int64 v23; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int128 v26; // [rsp+38h] [rbp-80h] BYREF
  __int64 v27; // [rsp+48h] [rbp-70h]
  RECT rcSrc2; // [rsp+50h] [rbp-68h] BYREF
  RECT rcSrc1; // [rsp+68h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-40h] BYREF

  v6 = a2;
  v26 = 0LL;
  v27 = 0LL;
  EnterCrit(0LL, 1LL);
  v8 = ValidateHwnd(a1);
  v13 = (struct tagWND *)v8;
  v14 = 0;
  if ( v8 )
  {
    v10 = (*(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v10 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v26 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v26;
      *((_QWORD *)&v26 + 1) = v8;
      HMLockObject(v8);
      v15 = *(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 464LL) + 328LL);
      if ( v15
        && (LOBYTE(v20) = IAMThreadAccessGranted(gptiCurrent), v20)
        && *(_QWORD *)(gptiCurrent + 432LL) == *(_QWORD *)(*((_QWORD *)v15 + 2) + 432LL) )
      {
        v21 = *((_QWORD *)v13 + 2);
        if ( v21 != gptiCurrent )
        {
          if ( *(_QWORD *)(v21 + 680) )
          {
            v16 = 5023;
            goto LABEL_5;
          }
          if ( a3 )
          {
            v16 = 1004;
            goto LABEL_5;
          }
          if ( (unsigned int)v6 <= 5 )
          {
            if ( !p_rcSrc1 )
            {
              goto LABEL_25;
            }
            if ( (unsigned __int64)p_rcSrc1 >= MmUserProbeAddress )
            {
              p_rcSrc1 = (RECT *)MmUserProbeAddress;
            }
            rcSrc1 = *p_rcSrc1;
            p_rcSrc1 = &rcSrc1;
            v22 = _MonitorFromWindowInternal(v13, 2u, 1);
            if ( v22 )
            {
              rcSrc2 = (RECT)*GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, (__int64)v22, v15);
              rcDst = 0LL;
              if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
              {
                v23 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
                {
                  v23 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
                }
                if ( !v23 )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
                  if ( !(unsigned __int8)ShouldVirtualizeWindowRect((__int64)v13, CurrentThreadDpiAwarenessContext)
                    || (unsigned int)TransformRectBetweenCoordinateSpaces(
                                       (__int64)&rcSrc1,
                                       (__int64)&rcSrc1,
                                       (__int64)v13,
                                       (__int64)v15) )
                  {
LABEL_25:
                    v14 = xxxSetWindowShowState(v13, byte_1C0326058[v6], p_rcSrc1);
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        v16 = 87;
      }
      else
      {
        v16 = 5;
      }
LABEL_5:
      UserSetLastError(v16);
LABEL_26:
      ThreadUnlock1(v18, v17, v19);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v14;
}
