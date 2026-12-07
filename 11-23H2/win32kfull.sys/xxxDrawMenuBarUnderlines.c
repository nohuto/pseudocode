/*
 * XREFs of xxxDrawMenuBarUnderlines
 * Callers:
 *     xxxEndMenuLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     CALL_LPK
 *     Feature_2833225016__private_IsEnabledDeviceUsage
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     GetNonChildAncestor
 *     GetOemBitmapInfoForDpi
 *     GetPrefixCount
 *     GreSelectFontInternal
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     MNIsOwnerDrawItem
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     ThreadUnlockMenuNoModify
 *     W32GetThreadWin32Thread
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

_QWORD *__fastcall xxxDrawMenuBarUnderlines(__int64 a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 ThreadWin32Thread; // rax
  __int64 NonChildAncestor; // rax
  const struct tagWND *v7; // r15
  __int64 v8; // rdx
  BOOL v9; // r14d
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  HDC DCEx; // rax
  __int64 v15; // rcx
  Gre::Base *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int16 *v25; // r13
  int v26; // ebx
  __int64 v27; // r12
  __int64 *DPIMETRICS; // rax
  int v29; // r8d
  int v30; // edx
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct HOBJ__ **v36; // rax
  _DWORD *v37; // r8
  unsigned int v38; // r15d
  __int64 v39; // rcx
  int v40; // ebx
  UINT DpiForSystem; // eax
  int v42; // edx
  int v43; // ebx
  __int64 v44; // rcx
  _DWORD *v45; // rax
  unsigned int v46; // eax
  __int64 v47; // rax
  WCHAR *v48; // rbx
  unsigned __int16 PrefixCount; // ax
  __int64 v50; // rcx
  unsigned int v51; // edx
  HDC v52; // rdx
  unsigned int v54; // [rsp+48h] [rbp-C0h]
  __int64 *v55[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h]
  int v57; // [rsp+68h] [rbp-A0h]
  int v58; // [rsp+6Ch] [rbp-9Ch]
  __int64 v59; // [rsp+70h] [rbp-98h]
  const struct tagWND *v60; // [rsp+78h] [rbp-90h]
  __int64 v61; // [rsp+80h] [rbp-88h] BYREF
  struct tagTHREADINFO *v62; // [rsp+88h] [rbp-80h]
  __int128 v63; // [rsp+90h] [rbp-78h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-68h]
  __int128 v65; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-50h]
  _BYTE v67[512]; // [rsp+C8h] [rbp-40h] BYREF

  v57 = a2;
  SmartObjStackRefBase<tagMENU>::Init(v55, 0LL);
  v56 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v4 = PtiCurrentShared();
  v61 = 0LL;
  v62 = v4;
  if ( (gdwPUDFlags & 0x20000) != 0 )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80000020) != 0x80000000 )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u && (*(_DWORD *)(ThreadWin32Thread + 656) & 2) != 0 )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  NonChildAncestor = GetNonChildAncestor(a1);
  v60 = (const struct tagWND *)NonChildAncestor;
  v7 = (const struct tagWND *)NonChildAncestor;
  if ( !NonChildAncestor )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 16LL) & 1) == 0 )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  v8 = *(_QWORD *)(NonChildAncestor + 168);
  v56 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v55, v8);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v55) )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  v9 = ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) == 0x80020000
    && (*(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) & 1) == 0;
  v10 = *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL);
  if ( a2 )
  {
    if ( (v10 & 4) != 0 )
    {
      return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
    }
    v11 = *v55[0];
    v59 = *(_QWORD *)(gpsi + 4752LL);
    *(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) |= 4u;
    goto LABEL_22;
  }
  if ( (v10 & 4) == 0 )
  {
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
  }
  if ( *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL) )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL);
  }
  else
  {
    if ( !v9 )
    {
      v59 = *(_QWORD *)(gpsi + 4728LL);
      goto LABEL_21;
    }
    v12 = *(_QWORD *)(gpsi + 4936LL);
  }
  v59 = v12;
LABEL_21:
  *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) &= ~4u;
LABEL_22:
  v13 = *(_QWORD *)(*v55[0] + 88);
  DCEx = _GetDCEx((HWND)v7, 0LL, 0x10003u);
  v15 = v56;
  v16 = (Gre::Base *)DCEx;
  if ( !v56 )
  {
    v15 = *v55[0];
  }
  *(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) |= 0x200u;
  ThreadLock(v15, (__int64)&v65);
  v58 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) )
  {
    do
    {
      v19 = v56;
      if ( !v56 )
      {
        v19 = *v55[0];
      }
      if ( (unsigned int)MNGetpItemIndex(v19, v13) == -1 )
      {
        break;
      }
      v20 = v56;
      if ( !v56 )
      {
        v20 = *v55[0];
      }
      v21 = MNIsOwnerDrawItem(v20, (_DWORD **)v13);
      v25 = *(__int16 **)(v13 + 24);
      v26 = v21;
      v27 = *(_QWORD *)(v13 + 88);
      if ( v25 || v21 )
      {
        if ( v21 )
        {
          DPIMETRICS = (__int64 *)GetDPIMETRICS(v7);
          GreSelectFontInternal((__int64)v16, *DPIMETRICS, 1);
          v29 = 0;
          v30 = 0;
        }
        else
        {
          v31 = (__int64 *)GetDPIMetrics(v23, v22, v24);
          GreSelectFontInternal((__int64)v16, *v31, 1);
          v29 = *(_DWORD *)(*(_QWORD *)v13 + 68LL);
          v30 = *(_DWORD *)(*(_QWORD *)v13 + 64LL);
        }
        GreSetViewportOrg((__int64)v16, v30, v29);
        if ( v57 && (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x100) != 0 )
        {
          v32 = *(_QWORD *)(gpsi + 4904LL);
        }
        else
        {
          v32 = v59;
        }
        GreSelectBrush((__int64)v16, v32);
        if ( v26 )
        {
          xxxSendMenuDrawItemMessage((__int64)v16, 1, v55, v13, 0, 0, 0LL);
        }
        else
        {
          v36 = GetDPIMetrics(v34, v33, v35);
          v37 = *(_DWORD **)v13;
          v38 = *((_DWORD *)v36 + 5);
          if ( *(_DWORD *)(*(_QWORD *)v13 + 76LL) - *((_DWORD *)v36 + 3) - v38 != 1 )
          {
            v38 += (*(_DWORD *)(*(_QWORD *)v13 + 76LL) - *((_DWORD *)v36 + 3) - v38 - 1) >> 1;
          }
          v54 = *((_DWORD *)v36 + 2);
          if ( (*v37 & 0x2000) != 0 )
          {
            xxxPSMGetTextExtent(v16, v25, v37[12], (__int64)&v61);
            v39 = v56;
            if ( !v56 )
            {
              v39 = *v55[0];
            }
            if ( (unsigned int)MNGetpItemIndex(v39, v13) == -1 )
            {
              break;
            }
            if ( (unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
            {
              if ( !MNIspItemStringUnchanged((struct tagITEM *)v13, (unsigned __int16 *)v25, v27) )
              {
                break;
              }
            }
            else if ( v27 != *(_QWORD *)(v13 + 88) )
            {
              break;
            }
            v40 = *(_DWORD *)(*(_QWORD *)v13 + 72LL);
            DpiForSystem = GetDpiForSystem();
            v54 = v40 - *((__int16 *)GetOemBitmapInfoForDpi(63LL, DpiForSystem) + 2) - v61 + v54 - 2;
          }
          if ( (unsigned int)CALL_LPK((__int64)v62) )
          {
            if ( v57 )
            {
              v42 = *(_DWORD *)(gpsi + 4596LL);
            }
            else if ( v9 )
            {
              v42 = *(_DWORD *)(gpsi + 4688LL);
            }
            else
            {
              v42 = *(_DWORD *)(gpsi + 4584LL);
            }
            v43 = GreSetTextColor((__int64)v16, v42);
            xxxPSMTextOut(v16, v54, v38, (WCHAR *)v25, *(_DWORD *)(*(_QWORD *)v13 + 48LL), 0x200000);
            v44 = v56;
            if ( !v56 )
            {
              v44 = *v55[0];
            }
            if ( (unsigned int)MNGetpItemIndex(v44, v13) == -1 )
            {
              break;
            }
            if ( (unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
            {
              if ( !MNIspItemStringUnchanged((struct tagITEM *)v13, (unsigned __int16 *)v25, v27) )
              {
                break;
              }
            }
            else if ( v27 != *(_QWORD *)(v13 + 88) )
            {
              break;
            }
            GreSetTextColor((__int64)v16, v43);
          }
          else
          {
            v64 = 0LL;
            v45 = *(_DWORD **)v13;
            v63 = 0LL;
            v46 = v45[12];
            if ( v46 < 0xFF )
            {
              v48 = (WCHAR *)v67;
            }
            else
            {
              v47 = Win32AllocPoolZInit(2LL * (v46 + 1), 1953657685LL);
              v48 = (WCHAR *)v47;
              if ( !v47 )
              {
                break;
              }
              PushW32ThreadLock(v47, &v63, (__int64)Win32FreePool);
            }
            PrefixCount = GetPrefixCount(
                            v25,
                            *(_DWORD *)(*(_QWORD *)v13 + 48LL),
                            (__int64)v48,
                            *(_DWORD *)(*(_QWORD *)v13 + 48LL));
            xxxDrawItemUnderline(v55, v13, v16, v54, v38, v48, PrefixCount);
            if ( v48 != (WCHAR *)v67 )
            {
              PopAndFreeAlwaysW32ThreadLock((__int64)&v63);
            }
          }
          v7 = v60;
        }
      }
      v50 = v56;
      v51 = ++v58;
      if ( !v56 )
      {
        v50 = *v55[0];
      }
      v13 = MNGetpItemFromIndex(v50, v51);
    }
    while ( (unsigned int)v17 < *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) );
  }
  ThreadUnlockMenuNoModify((__int64)&v65, v17, v18);
  _ReleaseDC((HWND)v16, v52);
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55);
}
