/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18007A2D0
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180021338 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800BE750 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x1805BF810 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800211D0 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18002152C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x18002159C (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x18007A52C (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18007A5B8 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18007A6A8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800EDC00 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1805BFE90 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805BFF30 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C0960 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805C09B4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1805C0ED8 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1805CD290 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1805CD758 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // ecx
  unsigned int v8; // ebx
  LONG v9; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  CMenuBandState *v22; // rcx
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  IUnknown *v29; // rcx
  BOOL v30; // ebx
  __int64 v31; // rdx
  int v32; // ebx
  unsigned int v33; // ecx
  HWND WorkerWindow; // rax
  HWND v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  LONG v39; // r12d
  HWND v40; // rcx
  int v41; // r9d
  LONG ButtonCmd; // r15d
  LONG v43; // eax
  __int64 v44; // rdx
  LONG lVal; // eax
  HWND *v46; // r13
  int v47; // r15d
  int v48; // r9d
  __int64 v49; // rdx
  int v50; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  const struct _GUID *v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  struct CMenuBandMetrics **v62; // rbx
  CMenuToolbarBase *v63; // rcx
  CMenuToolbarBase *v64; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-20h] BYREF

  v7 = *((_DWORD *)this + 74);
  v8 = a4;
  hWnd = (HWND)a2;
  if ( (v7 & 0x40000) == 0 )
  {
    v9 = 0;
    if ( a2 )
    {
      v10 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
        v10 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
      if ( v10 )
      {
        v11 = *(_QWORD *)&CLSID_MenuBand.Data1 - *(_QWORD *)&a2->Data1;
        if ( *(_QWORD *)&CLSID_MenuBand.Data1 == *(_QWORD *)&a2->Data1 )
          v11 = *(_QWORD *)CLSID_MenuBand.Data4 - *(_QWORD *)a2->Data4;
        if ( !v11 )
        {
          if ( a3 > 0x10000000 )
            return 0LL;
          if ( a3 == 0x10000000 )
          {
            CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
            return 0LL;
          }
          if ( a3 <= 0x10 )
          {
            if ( a3 == 16 )
            {
              v52 = *((_QWORD *)this + 22);
              *((_DWORD *)this + 67) = a4;
              if ( v52 )
                (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v52 + 72LL))(v52, a4, 1LL);
              v53 = *((_QWORD *)this + 23);
              if ( v53 )
                (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v53 + 72LL))(v53, v8, 1LL);
              return 0LL;
            }
            v12 = a3 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( !v13 )
              {
                MessageFilter = GetMessageFilter();
                CMBMsgFilter::RetakeCapture(MessageFilter);
                return 0LL;
              }
              v14 = v13 - 1;
              if ( v14 )
              {
                v24 = v14 - 2;
                if ( !v24 )
                {
                  if ( a5 && a5->vt == 3 )
                  {
                    lVal = a5->lVal;
                    *((_DWORD *)this + 74) = v7 | 0x1000000;
                    *((_DWORD *)this + 27) = lVal;
                  }
                  v46 = (HWND *)*((_QWORD *)this + 22);
                  if ( v46 )
                  {
                    if ( a4 == -1 )
                    {
                      CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
                    }
                    else
                    {
                      v47 = 1;
                      if ( a4 == -2 )
                        v46 = (HWND *)*((_QWORD *)this + 23);
                      CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v46);
                      LODWORD(lParam) = 0;
                      CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v8, v48, lParam);
                      v49 = *((_QWORD *)this + 24);
                      if ( v49 )
                      {
                        if ( v8 == -2 )
                        {
                          v47 = 0;
                          v50 = SendMessageW(v46[2], 0x418u, 0LL, 0LL);
                          v49 = *((_QWORD *)this + 24);
                          v8 = v50 - 1;
                        }
                        NotifyWinEvent(0x8005u, *(HWND *)(v49 + 16), -4, (v47 << 31) | (v8 + 1));
                      }
                    }
                  }
                  return 0LL;
                }
                v25 = v24 - 1;
                if ( !v25 )
                {
                  if ( !a5 )
                    return 0LL;
                  if ( a5->vt != 3 )
                    return 0LL;
                  v36 = *((_QWORD *)this + 23);
                  if ( v36 )
                  {
                    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36 + 56LL))(v36) )
                      return 0LL;
                  }
                  v37 = *((_QWORD *)this + 22);
                  if ( v37 )
                  {
                    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 56LL))(v37) )
                      return 0LL;
                  }
                  if ( !*((_QWORD *)this + 24) )
                    CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
                  if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
                    return 0LL;
                  v38 = *((_QWORD *)this + 24);
                  if ( !v38 )
                    return 0LL;
                  v39 = a5->lVal;
                  v40 = *(HWND *)(v38 + 16);
                  if ( (v8 & 4) != 0 )
                  {
                    ButtonCmd = GetButtonCmd(v40, v39);
                  }
                  else
                  {
                    v43 = SendMessageW(v40, 0x419u, a5->lVal, 0LL);
                    ButtonCmd = a5->lVal;
                    v39 = v43;
                  }
                  if ( (v8 & 1) != 0 )
                  {
                    LODWORD(lParam) = 0;
                    CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v39, v41, lParam);
                    v44 = *((_QWORD *)this + 24);
                    if ( !v44 )
                      return 0LL;
                    NotifyWinEvent(0x8005u, *(HWND *)(v44 + 16), -4, (v39 + 1) | 0x80000000);
                  }
                  CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v8 & 2);
                  return 0LL;
                }
                v26 = v25 - 1;
                if ( !v26 )
                {
                  *((_DWORD *)this + 74) = v7 & 0xFFFFEFFF;
                  WorkerWindow = CMenuBandState::GetWorkerWindow(*((CMenuBandState **)this + 29), 0LL);
                  v35 = WorkerWindow;
                  if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
                    SetWindowPos(v35, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
                  return 0LL;
                }
                v27 = v26 - 1;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    if ( v28 == 1 )
                    {
                      if ( a6 )
                      {
                        a6->vt = 11;
                        a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
                      }
                    }
                    return 0LL;
                  }
                  v33 = v7 & 0xFFFFEFFF;
                }
                else
                {
                  v33 = v7 | 0x1000;
                }
                *((_DWORD *)this + 74) = v33;
              }
              else
              {
                *((_DWORD *)this + 74) = v7 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
              }
              return 0LL;
            }
            if ( a6 )
            {
              if ( *((_QWORD *)this + 30) )
              {
                a6->vt = 13;
                CMenuBandMetrics::QueryInterface(
                  *((CMenuBandMetrics **)this + 30),
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &a6->byref);
                return 0LL;
              }
              return 2147500037LL;
            }
            return 2147942487LL;
          }
          v15 = a3 - 17;
          if ( !v15 )
          {
            if ( a5 && a5->vt == 13 && a5->llVal )
            {
              v62 = (struct CMenuBandMetrics **)((char *)this + 240);
              SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 30);
              (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))a5->llVal)(
                a5->llVal,
                &qword_1806D1300,
                (char *)this + 240);
              v63 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
              *((_DWORD *)this + 74) |= 0x80000u;
              if ( v63 )
                CMenuToolbarBase::SetMenuBandMetrics(v63, *v62);
              v64 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
              if ( v64 )
                CMenuToolbarBase::SetMenuBandMetrics(v64, *v62);
              return 0LL;
            }
            return 2147942487LL;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            if ( a5 && a5->vt == 0x4000 && (v7 & 1) == 0 )
              *((_QWORD *)this + 29) = a5->llVal;
            return 0LL;
          }
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( !v18 )
            {
              v60 = *((_QWORD *)this + 21);
              if ( v60 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 232LL))(v60, 1LL);
              v61 = *((_QWORD *)this + 20);
              if ( v61 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 232LL))(v61, 1LL);
              return 0LL;
            }
            v19 = v18 - 1;
            if ( !v19 )
            {
              v59 = *((_QWORD *)this + 29);
              if ( v59 )
                *(_DWORD *)(v59 + 12) = 1;
              return 0LL;
            }
            v20 = v19 - 1;
            if ( !v20 )
            {
              v58 = *((_QWORD *)this + 29);
              if ( v58 && (*(_BYTE *)(v58 + 72) & 2) == 0 )
                CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
              return 0LL;
            }
            v21 = v20 - 1;
            if ( !v21 )
            {
              if ( (v7 & 0x20000) != 0 )
              {
                if ( IUnknown_QueryService(
                       *((IUnknown **)this - 4),
                       (const GUID *const)&SID_SMenuPopup,
                       &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                       &ppvOut) >= 0 )
                {
                  hWnd = 0LL;
                  (*(void (__fastcall **)(void *, HWND *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
                    ppvOut,
                    &hWnd,
                    0LL,
                    v8 != 0 ? 100 : 36);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
                  IUnknown_QueryServiceExec(
                    *((_QWORD *)this + 34),
                    &SID_SMenuBandChild,
                    &CLSID_MenuBand,
                    23LL,
                    v8,
                    0LL,
                    0LL);
                v22 = (CMenuBandState *)*((_QWORD *)this + 29);
                if ( v22 )
                  CMenuBandState::PutTipOnTop(v22);
              }
              return 0LL;
            }
            v54 = (const struct _GUID *)(v21 - 1);
            if ( !(_DWORD)v54 )
            {
              v56 = *((_QWORD *)this + 22);
              if ( !v56 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v56 + 32LL))(v56, a5->llVal) )
              {
                v57 = *((_QWORD *)this + 23);
                if ( v57 && !(*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v57 + 32LL))(v57, a5->llVal) )
                  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 112LL))(
                    *((_QWORD *)this + 23),
                    v8);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 22) + 112LL))(*((_QWORD *)this + 22), v8);
              }
              IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v54);
              return 0LL;
            }
            if ( (_DWORD)v54 != 1 )
              return 0LL;
            v55 = *((_QWORD *)this + 24);
            if ( !v55 )
              return 1LL;
          }
          else
          {
            if ( (v7 & 0x10) != 0 )
              return 0LL;
            v55 = *((_QWORD *)this + 24);
            if ( !v55 )
              return 1LL;
          }
          return !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v55 + 56LL))(v55);
        }
      }
      else if ( a3 == 1 )
      {
        if ( a6 )
        {
          if ( (a6->vt = 3, (*((_BYTE *)this + 296) & 1) != 0)
            || (v29 = (IUnknown *)*((_QWORD *)this - 4),
                ppvOut = 0LL,
                IUnknown_QueryService(
                  v29,
                  (const GUID *const)&SID_SMenuPopup,
                  &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                  &ppvOut) >= 0)
            && (v30 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL) < 0,
                (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 16LL))(ppvOut, v31),
                v30)
            || (*((_WORD *)this + 149) & 1) != ((a6->lVal & 0xFFFFFFFD) == 0) )
          {
            if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
            {
              if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), &hWnd) < 0
                || (v32 = GetSystemMetrics(40) != 0, (GetWindowLongW(hWnd, -20) & 0x400000) == v32) )
              {
                v9 = 2;
              }
              a6->lVal = v9;
            }
            else
            {
              a6->lVal = 3;
            }
          }
        }
        return 0LL;
      }
    }
    return 2147746052LL;
  }
  return 2147500037LL;
}
