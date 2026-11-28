/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1805D7FCC
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800E3DA0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800E8CE0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18007ACB0 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18023163C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805C09B4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(CMenuStaticToolbar *this, __int64 a2, unsigned __int64 a3)
{
  HWND v5; // rcx
  int x; // r12d
  unsigned __int64 v7; // rdi
  int v8; // r15d
  LPARAM *p_lParam; // rsi
  int v10; // edi
  int v11; // eax
  int ButtonCmd; // eax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  HMENU PopupMenu; // r14
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  CMBMsgFilter *MessageFilter; // rax
  HWND hwnd; // [rsp+20h] [rbp-59h]
  int v21; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-35h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int128 v25; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  tagPOINT lParam; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+8Ch] [rbp+13h]
  int v30; // [rsp+90h] [rbp+17h] BYREF
  __int128 v31; // [rsp+94h] [rbp+1Bh]

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 304LL) & 1) == 0 )
  {
    Points = 0LL;
    v5 = (HWND)*((_QWORD *)this + 2);
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(v5, 0x447u, 0LL, 0LL);
      v10 = v11;
      if ( v11 >= 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x41Du, v11, (LPARAM)&lParam);
        MapWindowPoints(*((HWND *)this + 2), 0LL, &lParam, 2u);
        x = lParam.x;
        p_lParam = (LPARAM *)&lParam;
        v8 = v29;
        goto LABEL_7;
      }
    }
    else
    {
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v7 = a3 >> 16;
      v8 = (__int16)v7;
      Points.y = (__int16)v7;
      MapWindowPoints(0LL, v5, &Points, 1u);
      p_lParam = 0LL;
      v10 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Points);
      if ( v10 >= 0 )
      {
LABEL_7:
        ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v10);
        v13 = (_QWORD *)((char *)this + 336);
        hwnd = (HWND)((char *)this + 336);
        if ( !(unsigned int)CMenuStaticToolbar::CallCB(this, ButtonCmd, 7u) )
        {
          if ( p_lParam )
          {
            v14 = *(_OWORD *)p_lParam;
            v30 = 20;
            v31 = v14;
          }
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            KillTimer(*((HWND *)this + 2), 0x800BuLL);
            CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL), 0);
            LODWORD(hwnd) = -1;
            (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, HWND, _DWORD))(*(_QWORD *)*v13 + 24LL))(
              *v13,
              PopupMenu,
              0LL,
              0LL,
              hwnd,
              0);
            v16 = TrackPopupMenuEx(
                    PopupMenu,
                    0x102u,
                    x,
                    v8,
                    *((HWND *)this + 2),
                    (LPTPMPARAMS)((unsigned __int64)&v30 & -(__int64)(p_lParam != 0LL)));
            v17 = *((_QWORD *)this + 2);
            v22 = 0;
            v23 = v17;
            v21 = 56;
            v24 = v16;
            v25 = 0LL;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            SetICIKeyModifiers(&v22);
            (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v13 + 32LL))(*v13, &v21);
            DestroyMenu(PopupMenu);
          }
          SafeRelease<IContextMenu>((__int64 *)this + 42);
        }
      }
    }
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::RetakeCapture(MessageFilter);
  }
  return 0LL;
}
