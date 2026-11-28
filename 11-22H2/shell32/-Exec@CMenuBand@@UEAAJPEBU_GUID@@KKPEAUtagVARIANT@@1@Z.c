/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180048000
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180047920 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180047B90 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066D690 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180047B18 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180047F6C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1800481F8 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x18004824C (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180048C38 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800494B0 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18004A1A8 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x18006D2F0 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18066DCB8 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18066DD60 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18066E4D0 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18066E520 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18066EA48 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18067A80C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x18067AE40 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x18067B328 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v7; // r9d
  LONG v9; // edi
  int v10; // r8d
  const GUID *v11; // r10
  unsigned int v12; // r8d
  int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  CMenuBandState *v21; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  IUnknown *v31; // rcx
  int v32; // ebx
  unsigned int v33; // r9d
  CMenuBandState *v34; // rcx
  HWND WorkerWindow; // rax
  HWND v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  LONG v40; // r12d
  HWND v41; // rcx
  int v42; // r9d
  LONG ButtonCmd; // r15d
  LONG v44; // eax
  __int64 v45; // rdx
  LONG lVal; // eax
  HWND *v47; // r13
  int v48; // r15d
  int v49; // r9d
  __int64 v50; // rdx
  int v51; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  const struct _GUID *v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rcx
  struct CMenuBandMetrics **v63; // rsi
  CMenuToolbarBase *v64; // rcx
  CMenuToolbarBase *v65; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  BOOL v67; // [rsp+40h] [rbp-28h]
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-18h] BYREF

  v7 = *((_DWORD *)this + 74);
  hWnd = (HWND)a2;
  if ( (v7 & 0x40000) == 0 )
  {
    v9 = 0;
    if ( a2 )
    {
      if ( IsEqualGUID(&CGID_MENUDESKBAR, a2) )
      {
        if ( v10 == 1 )
        {
          if ( a6 )
          {
            v67 = 0;
            a6->vt = 3;
            if ( (*((_BYTE *)this + 296) & 1) != 0 )
              goto LABEL_42;
            v31 = (IUnknown *)*((_QWORD *)this - 4);
            ppvOut = 0LL;
            if ( IUnknown_QueryService(
                   v31,
                   (const GUID *const)&SID_SMenuPopup,
                   &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                   &ppvOut) >= 0 )
            {
              v67 = (int)IUnknown_Exec(ppvOut, hWnd, 1LL) < 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
            if ( v67 || (*((_WORD *)this + 149) & 1) != ((a6->lVal & 0xFFFFFFFD) == 0) )
            {
LABEL_42:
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
      else if ( IsEqualGUID(&CLSID_MenuBand, v11) )
      {
        if ( v12 > 0x10000000 )
          return 0LL;
        if ( v12 == 0x10000000 )
        {
          CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
          return 0LL;
        }
        if ( v12 > 0x10 )
        {
          v14 = v12 - 17;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( !v15 )
            {
              if ( a5 && a5->vt == 0x4000 && (v13 & 1) == 0 )
                *((_QWORD *)this + 29) = a5->llVal;
              return 0LL;
            }
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( !v17 )
              {
                v61 = *((_QWORD *)this + 21);
                if ( v61 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v61 + 232LL))(v61, 1LL);
                v62 = *((_QWORD *)this + 20);
                if ( v62 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 232LL))(v62, 1LL);
                return 0LL;
              }
              v18 = v17 - 1;
              if ( !v18 )
              {
                v60 = *((_QWORD *)this + 29);
                if ( v60 )
                  *(_DWORD *)(v60 + 12) = 1;
                return 0LL;
              }
              v19 = v18 - 1;
              if ( !v19 )
              {
                v59 = *((_QWORD *)this + 29);
                if ( v59 && (*(_BYTE *)(v59 + 72) & 2) == 0 )
                  CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
                return 0LL;
              }
              v20 = v19 - 1;
              if ( !v20 )
              {
                if ( (v13 & 0x20000) != 0 )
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
                      a4 != 0 ? 100 : 36);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
                    IUnknown_QueryServiceExec(
                      *((_QWORD *)this + 34),
                      &SID_SMenuBandChild,
                      &CLSID_MenuBand,
                      23LL,
                      a4,
                      0LL,
                      0LL);
                  v21 = (CMenuBandState *)*((_QWORD *)this + 29);
                  if ( v21 )
                    CMenuBandState::PutTipOnTop(v21);
                }
                return 0LL;
              }
              v55 = (const struct _GUID *)(v20 - 1);
              if ( !(_DWORD)v55 )
              {
                v57 = *((_QWORD *)this + 22);
                if ( !v57 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v57 + 32LL))(v57, a5->llVal) )
                {
                  v58 = *((_QWORD *)this + 23);
                  if ( v58
                    && !(*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v58 + 32LL))(v58, a5->llVal) )
                  {
                    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 112LL))(
                      *((_QWORD *)this + 23),
                      a4);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 22) + 112LL))(
                    *((_QWORD *)this + 22),
                    a4);
                }
                IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v55);
                return 0LL;
              }
              if ( (_DWORD)v55 != 1 )
                return 0LL;
              v56 = *((_QWORD *)this + 24);
              if ( v56 )
                return !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v56 + 56LL))(v56);
            }
            else
            {
              if ( (v13 & 0x10) != 0 )
                return 0LL;
              v56 = *((_QWORD *)this + 24);
              if ( v56 )
                return !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v56 + 56LL))(v56);
            }
            return 1LL;
          }
          if ( a5 && a5->vt == 13 && a5->llVal )
          {
            v63 = (struct CMenuBandMetrics **)((char *)this + 240);
            SafeRelease<CMenuBandMetrics>((char *)this + 240);
            (**(void (__fastcall ***)(LONGLONG, const GUID *, char *))a5->llVal)(
              a5->llVal,
              &stru_180796998,
              (char *)this + 240);
            v64 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
            *((_DWORD *)this + 74) |= 0x80000u;
            if ( v64 )
              CMenuToolbarBase::SetMenuBandMetrics(v64, *v63);
            v65 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
            if ( v65 )
              CMenuToolbarBase::SetMenuBandMetrics(v65, *v63);
            return 0LL;
          }
          return 2147942487LL;
        }
        if ( v12 == 16 )
        {
          v53 = *((_QWORD *)this + 22);
          *((_DWORD *)this + 67) = a4;
          if ( v53 )
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v53 + 72LL))(v53, a4, 1LL);
          v54 = *((_QWORD *)this + 23);
          if ( v54 )
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v54 + 72LL))(v54, a4, 1LL);
          return 0LL;
        }
        v23 = v12 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( !v24 )
          {
            MessageFilter = GetMessageFilter();
            CMBMsgFilter::RetakeCapture(MessageFilter);
            return 0LL;
          }
          v25 = v24 - 1;
          if ( v25 )
          {
            v26 = v25 - 2;
            if ( !v26 )
            {
              if ( a5 && a5->vt == 3 )
              {
                lVal = a5->lVal;
                *((_DWORD *)this + 74) = v13 | 0x1000000;
                *((_DWORD *)this + 27) = lVal;
              }
              v47 = (HWND *)*((_QWORD *)this + 22);
              if ( v47 )
              {
                if ( a4 == -1 )
                {
                  CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
                }
                else
                {
                  v48 = 1;
                  if ( a4 == -2 )
                    v47 = (HWND *)*((_QWORD *)this + 23);
                  CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v47);
                  LODWORD(lParam) = 0;
                  CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, a4, v49, lParam);
                  v50 = *((_QWORD *)this + 24);
                  if ( v50 )
                  {
                    if ( a4 == -2 )
                    {
                      v48 = 0;
                      v51 = SendMessageW(v47[2], 0x418u, 0LL, 0LL);
                      v50 = *((_QWORD *)this + 24);
                      a4 = v51 - 1;
                    }
                    NotifyWinEvent(0x8005u, *(HWND *)(v50 + 16), -4, (v48 << 31) | (a4 + 1));
                  }
                }
              }
              return 0LL;
            }
            v27 = v26 - 1;
            if ( !v27 )
            {
              if ( !a5 )
                return 0LL;
              if ( a5->vt != 3 )
                return 0LL;
              v37 = *((_QWORD *)this + 23);
              if ( v37 )
              {
                if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 56LL))(v37) )
                  return 0LL;
              }
              v38 = *((_QWORD *)this + 22);
              if ( v38 )
              {
                if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v38 + 56LL))(v38) )
                  return 0LL;
              }
              if ( !*((_QWORD *)this + 24) )
                CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
              if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
                return 0LL;
              v39 = *((_QWORD *)this + 24);
              if ( !v39 )
                return 0LL;
              v40 = a5->lVal;
              v41 = *(HWND *)(v39 + 16);
              if ( (a4 & 4) != 0 )
              {
                ButtonCmd = GetButtonCmd(v41, v40);
              }
              else
              {
                v44 = SendMessageW(v41, 0x419u, a5->lVal, 0LL);
                ButtonCmd = a5->lVal;
                v40 = v44;
              }
              if ( (a4 & 1) != 0 )
              {
                LODWORD(lParam) = 0;
                CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v40, v42, lParam);
                v45 = *((_QWORD *)this + 24);
                if ( !v45 )
                  return 0LL;
                NotifyWinEvent(0x8005u, *(HWND *)(v45 + 16), -4, (v40 + 1) | 0x80000000);
              }
              CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, a4 & 2);
              return 0LL;
            }
            v28 = v27 - 1;
            if ( !v28 )
            {
              v34 = (CMenuBandState *)*((_QWORD *)this + 29);
              *((_DWORD *)this + 74) = v13 & 0xFFFFEFFF;
              WorkerWindow = CMenuBandState::GetWorkerWindow(v34, 0LL);
              v36 = WorkerWindow;
              if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
                SetWindowPos(v36, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
              return 0LL;
            }
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 == 1 && a6 )
                {
                  a6->vt = 11;
                  a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
                }
                return 0LL;
              }
              v33 = v13 & 0xFFFFEFFF;
            }
            else
            {
              v33 = v13 | 0x1000;
            }
            *((_DWORD *)this + 74) = v33;
          }
          else
          {
            *((_DWORD *)this + 74) = v13 & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
          }
          return 0LL;
        }
        if ( !a6 )
          return 2147942487LL;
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
    }
    return 2147746052LL;
  }
  return 2147500037LL;
}
