/*
 * XREFs of ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 * Callers:
 *     xxxDrawAnimatedRects
 * Callees:
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     __security_check_cookie
 *     _WindowFromDC
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetWindowBorders
 *     GreCreateCompatibleBitmapInternal
 *     NtGdiBitBltInternal
 *     xxxDrawCaptionTemp
 */

void __fastcall xxxAnimateCaption(struct tagWND *a1, __int64 *a2, struct tagRECT *a3, struct tagRECT *a4)
{
  UINT DpiForSystem; // eax
  LONG v9; // ebx
  Gre::Base *CompatibleDC; // rdi
  LONG left; // ecx
  LONG top; // eax
  LONG v13; // ebp
  LONG v14; // r14d
  int v15; // r15d
  int v16; // esi
  int WindowBorders; // r12d
  UINT v18; // eax
  int DpiDependentMetric; // eax
  int v20; // edx
  unsigned int v21; // edx
  struct tagWND *v22; // r12
  __int16 v23; // ax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // r15d
  ULONG64 i; // rax
  int v29; // r8d
  unsigned int v30; // ecx
  unsigned __int16 v31; // cx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // [rsp+60h] [rbp-C8h]
  int v36; // [rsp+68h] [rbp-C0h]
  LONG v37; // [rsp+6Ch] [rbp-BCh]
  int v38; // [rsp+6Ch] [rbp-BCh]
  LONG v39; // [rsp+70h] [rbp-B8h]
  int v40; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v41; // [rsp+74h] [rbp-B4h]
  const struct tagWND *v43; // [rsp+80h] [rbp-A8h]
  int v44; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v46; // [rsp+88h] [rbp-A0h]
  __int64 v48; // [rsp+98h] [rbp-90h]
  __int64 CompatibleBitmapInternal; // [rsp+A0h] [rbp-88h]
  __int128 v50; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-70h]
  struct tagRECT v52; // [rsp+C0h] [rbp-68h] BYREF

  v51 = 0LL;
  v52.right = 0;
  v50 = 0LL;
  v43 = WindowFromDC(a2);
  if ( v43 )
  {
    DpiForSystem = GetDpiForSystem();
    v9 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !gProtocolType && (*(_DWORD *)(gpsi + 2236LL) & 2) == 0 )
    {
      CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(ghdcMem);
      if ( CompatibleDC )
      {
        left = a4->left;
        top = a4->top;
        v13 = a3->top;
        v14 = a3->left;
        v15 = a4->right - a4->left;
        v37 = left;
        v16 = a3->right - a3->left;
        v39 = top;
        WindowBorders = GetWindowBorders(
                          *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                          *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
        v18 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(2, v18);
        v20 = 2 * WindowBorders;
        if ( a3->bottom - v13 > DpiDependentMetric )
        {
          v14 += WindowBorders;
          v13 += WindowBorders;
          v16 -= v20;
        }
        if ( a4->bottom - v39 > DpiDependentMetric )
        {
          v37 += WindowBorders;
          v39 += WindowBorders;
          v15 -= v20;
        }
        v52.top = v9;
        v52.left = 0;
        v21 = v15;
        v52.bottom = 2 * v9;
        if ( v16 > v15 )
        {
          v21 = v16;
        }
        v36 = v14;
        v52.right = v21;
        v35 = __PAIR64__(v13, v16);
        CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal(
                                     *(_QWORD *)(gpDispInfo + 56LL),
                                     v21,
                                     2 * v9,
                                     0,
                                     0LL,
                                     0LL);
        v22 = v43;
        v48 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmapInternal);
        ThreadLock((__int64)v43, (__int64)&v50);
        if ( gbDisableAlpha || (v23 = 45, ((unsigned int)gpdwCPUserPreferencesMask & 0x80000010) != 0x80000010) )
        {
          v23 = 13;
        }
        xxxDrawCaptionTemp(a1, CompatibleDC, &v52, 0LL, 0LL, 0LL, v23);
        EnterRenderBlock();
        UserSessionSwitchLeaveCrit();
        EnterSharedCrit();
        EnterSharedRenderCrit();
        v46 = SaveScreen(v43, 0, 0LL, v14, v13, v16, v9);
        if ( v46
          || (v24 = NtGdiBitBltInternal((HDC)CompatibleDC, 0, 0, v16, v9, (HDC)a2, v14, v13, 13369376, 0, 0),
              v26 = 0LL,
              v24) )
        {
          v38 = v37 - v14;
          v40 = v39 - v13;
          v27 = v15 - v16;
          NtGdiBitBltInternal((HDC)a2, v14, v13, v16, v9, (HDC)CompatibleDC, 0, v9, 13369376, 0, 0);
          for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
          {
            v31 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            if ( v31 > 0xFAu )
            {
              break;
            }
            v29 = v31;
            v30 = (int)((unsigned __int64)(274877907LL * (v38 * v31 + 125)) >> 32) >> 4;
            v44 = v14 + (v30 >> 31) + v30;
            HIDWORD(v41) = v13 + (v40 * v29 + 125) / 250;
            LODWORD(v41) = v16 + (v27 * v29 + 125) / 250;
            UserSleep(1LL);
            if ( v46 )
            {
              SaveScreen(v22, 1u, v46, v36, SHIDWORD(v35), v35, v9);
              v35 = v41;
              v36 = v44;
              v46 = SaveScreen(v22, 0, 0LL, v44, SHIDWORD(v41), v41, v9);
            }
            else
            {
              NtGdiBitBltInternal((HDC)a2, v36, SHIDWORD(v35), v35, v9, (HDC)CompatibleDC, 0, 0, 13369376, 0, 0);
              v35 = v41;
              v36 = v44;
              NtGdiBitBltInternal((HDC)CompatibleDC, 0, 0, v41, v9, (HDC)a2, v44, SHIDWORD(v41), 13369376, 0, 0);
            }
            NtGdiBitBltInternal((HDC)a2, v44, SHIDWORD(v41), v41, v9, (HDC)CompatibleDC, 0, v9, 13369376, 0, 0);
          }
          if ( v46 )
          {
            SaveScreen(v22, 1u, v46, v36, SHIDWORD(v35), v35, v9);
          }
          else
          {
            NtGdiBitBltInternal((HDC)a2, v36, SHIDWORD(v35), v35, v9, (HDC)CompatibleDC, 0, 0, 13369376, 0, 0);
          }
        }
        LeaveRenderBlock(v25, v26);
        LeaveRenderCrit();
        UserSessionSwitchLeaveCrit();
        EnterCrit(1LL, 0LL);
        ThreadUnlock1(v33, v32, v34);
        GreSelectBitmap((__int64)CompatibleDC, v48);
        GreDeleteObject(CompatibleBitmapInternal);
        GreDeleteDC((__int64)CompatibleDC);
      }
    }
  }
}
