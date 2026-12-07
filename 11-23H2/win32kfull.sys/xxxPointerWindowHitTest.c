/*
 * XREFs of ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHKPEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 * Callers:
 *     EditionPointerWindowHitTest
 * Callees:
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?xxxWindowHitTestWithoutTargeting@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHKPEBUtagPOINTEREVENTINT@@PEAU4@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     __security_check_cookie
 *     IsThreadDesktopComposed
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     TouchTargetingCreateContact
 */

HWND __fastcall xxxPointerWindowHitTest(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        struct tagPOINT a6,
        int *a7,
        unsigned int a8,
        const struct tagPOINTEREVENTINT *a9,
        unsigned __int64 a10,
        struct tagPOINT *a11)
{
  HWND v14; // rbx
  __int64 v15; // rsi
  __int64 v17; // rdi
  const RECT *v18; // rcx
  __int128 v19; // xmm0
  int v20; // eax
  struct tagTHREADINFO *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rax
  _OWORD *v24; // rcx
  __int128 v25; // xmm0
  struct tagWND *v26; // rax
  void *v27; // rcx
  struct tagPOINT v30; // [rsp+68h] [rbp-98h] BYREF
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v32; // [rsp+80h] [rbp-80h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h]
  struct tagRECT v37; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v39[3]; // [rsp+E0h] [rbp-20h] BYREF

  v30 = (struct tagPOINT)a1;
  EtwTraceTouchTargetingWindowHitTestStart();
  if ( (unsigned int)TouchTargetingEnabledForInput(*(_QWORD *)&a6, (__int64)a9 + 8) )
  {
    v15 = Win32AllocPoolZInit(192LL, 1920103253LL);
    if ( v15 )
    {
      v17 = Win32AllocPoolZInit(184LL, 1920103253LL);
      if ( v17 )
      {
        v36 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        v33 = 0LL;
        PushW32ThreadLock(v15, &v35, (__int64)Win32FreePool);
        PushW32ThreadLock(v17, &v33, (__int64)Win32FreePool);
        v37 = 0LL;
        *a11 = 0LL;
        *(_QWORD *)(v15 + 184) = 0LL;
        v38 = 0LL;
        *(_QWORD *)&v31 = 0LL;
        memset(v39, 0, sizeof(v39));
        if ( (unsigned int)_GetDeviceRects((__int64)a9 + 8, (__int64)&v37, (__int64)&v38) )
        {
          v31 = v38;
          v32 = v37;
          _SetHimetricToPixelRatio((__int64)&v32, (__int64)&v31, v15);
          v18 = &v37;
        }
        else
        {
          v18 = (const RECT *)v31;
        }
        v19 = *((_OWORD *)a9 + 7);
        v20 = *((_DWORD *)a9 + 27);
        *(struct tagPOINT *)((char *)v39 + 4) = a6;
        *(_OWORD *)((char *)v39 + 12) = v19;
        *(_OWORD *)((char *)&v39[1] + 12) = v19;
        if ( (v20 & 2) != 0 )
        {
          HIDWORD(v39[2]) = *((_DWORD *)a9 + 36);
        }
        else
        {
          HIDWORD(v39[2]) = 0;
        }
        TouchTargetingCreateContact((__int64)v39, v18, 1LL, (RECT *)v15);
        *(_QWORD *)(v17 + 8) = a4;
        *(_QWORD *)(v17 + 16) = a5;
        *(_QWORD *)(v17 + 24) = a10;
        *(_DWORD *)v17 = a3;
        *(_DWORD *)(v17 + 32) = *a7;
        *(_QWORD *)(v17 + 40) = v15;
        v21 = (struct tagTHREADINFO *)v30;
        *(_DWORD *)(v17 + 36) = a8;
        *(struct tagPOINT *)(v17 + 48) = *a11;
        *(_QWORD *)(v17 + 56) = 0LL;
        *(_DWORD *)(v17 + 64) = 0;
        *(_DWORD *)(v17 + 84) = IsThreadDesktopComposed((__int64)v21);
        *(_DWORD *)(v17 + 88) = v22;
        *(_QWORD *)(v17 + 96) = v22;
        *(_QWORD *)(v17 + 168) = v22;
        *(_QWORD *)(v17 + 176) = v22;
        v30 = a6;
        v23 = Win32AllocPoolZInit(192LL, 1920103253LL);
        *(_QWORD *)&v31 = v23;
        if ( v23 )
        {
          v24 = *(_OWORD **)(v17 + 40);
          *(_OWORD *)v23 = *v24;
          *(_OWORD *)(v23 + 16) = v24[1];
          *(_OWORD *)(v23 + 32) = v24[2];
          *(_OWORD *)(v23 + 48) = v24[3];
          *(_OWORD *)(v23 + 64) = v24[4];
          *(_OWORD *)(v23 + 80) = v24[5];
          *(_OWORD *)(v23 + 96) = v24[6];
          v25 = v24[7];
          v24 += 8;
          *(_OWORD *)(v23 + 112) = v25;
          *(_OWORD *)(v23 + 128) = *v24;
          *(_OWORD *)(v23 + 144) = v24[1];
          *(_OWORD *)(v23 + 160) = v24[2];
          *(_OWORD *)(v23 + 176) = v24[3];
          v26 = TopLevelTouchTarget(a2, (struct tagTOUCHTARGETINGCONTACT *)v23, &v30, a11, *(_DWORD *)(v17 + 84));
          v27 = (void *)v31;
          *(_QWORD *)(v17 + 168) = v26;
          Win32FreePool(v27);
        }
        v32 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
        xxxWindowHitTestWithTargeting((struct tagWND **)a2, a6, v17, &v32, 0);
        if ( *(_DWORD *)(v17 + 180) )
        {
          v14 = xxxWindowHitTestWithoutTargeting(v21, a2, a3, a4, a5, a6, a7, a8);
        }
        else
        {
          *a7 = *(_DWORD *)(v17 + 32);
          *a11 = *(struct tagPOINT *)(v17 + 48);
          v14 = *(HWND *)(v17 + 56);
        }
        PopAndFreeAlwaysW32ThreadLock((__int64)&v33);
        PopAndFreeAlwaysW32ThreadLock((__int64)&v35);
        goto LABEL_19;
      }
      Win32FreePool((void *)v15);
    }
    return 0LL;
  }
  v14 = xxxWindowHitTestWithoutTargeting(a1, a2, a3, a4, a5, a6, a7, a8);
LABEL_19:
  EtwTraceTouchTargetingWindowHitTestStop();
  return v14;
}
