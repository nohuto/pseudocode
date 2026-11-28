/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800636E0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005F524 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18005FC20 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180061130 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180061670 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800658E0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     DrawMenuItem @ 0x18027AF40 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18027B510 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x1804AF488 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1804AFBE0 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804B0DC4 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804B0EF8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1804B1388 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x1804B1664 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        CListViewHost *this,
        HWND hWnd,
        unsigned int a3,
        WPARAM a4,
        LPARAM lParam)
{
  LRESULT v5; // r14
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  int updated; // eax
  unsigned int ColumnIconIndex; // eax
  HWND v15; // rbx
  DWORD MessagePos; // eax
  struct tagPOINT v17; // [rsp+30h] [rbp-D0h] BYREF
  struct _tagpropertykey Point; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v5 = 0LL;
  if ( a3 <= 0x2C )
  {
    switch ( a3 )
    {
      case 0x2Cu:
        if ( *(_DWORD *)lParam == 1 && *((_DWORD *)this + 219) )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 129),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 129)
                                                                                         + 136LL))(
                 *((_QWORD *)this + 129),
                 &Point,
                 v19,
                 260LL) >= 0 )
          {
            return MeasureMenuItem(lParam, v19, 1LL, 0LL);
          }
          return v5;
        }
        break;
      case 5u:
        v5 = DefSubclassProc(hWnd, 5u, a4, lParam);
        updated = CListViewHost::UpdateImagesPerWorkArea(this);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x425,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)updated);
        return v5;
      case 0x1Au:
        CListViewHost::_OnWinIniChange(this, a4, (const unsigned __int16 *)lParam);
        break;
      case 0xAu:
        *((_DWORD *)this + 218) &= ~2u;
        *((_DWORD *)this + 218) |= a4 == 0 ? 2 : 0;
        break;
      case 0x15u:
        g_crAltColor = -1;
        g_crAltEncryptedColor = -1;
        CListViewHost::_UpdateArrangeFeedback(this);
        break;
      case 0x21u:
        if ( (_WORD)lParam == 1 )
        {
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(*((HWND *)this + 107), (LPPOINT)&Point);
          SendMessageW(*((HWND *)this + 107), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            return 3LL;
          }
          else
          {
            return 1LL;
          }
        }
        break;
      default:
        if ( a3 == 43 && *(_DWORD *)lParam == 1 && *((_DWORD *)this + 219) )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 129),
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 129)
                                                                                         + 136LL))(
                 *((_QWORD *)this + 129),
                 &Point,
                 v19,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex(this, &Point);
            DrawMenuItem(lParam, v19, ColumnIconIndex, 0LL, 0);
          }
          return v5;
        }
        break;
    }
  }
  else
  {
    switch ( a3 )
    {
      case 0x4Eu:
        if ( (*((_DWORD *)this + 218) & 0x100) == 0
          || *(_QWORD *)(lParam + 8) == 1LL && (unsigned int)(*(_DWORD *)(lParam + 16) + 104) <= 1 )
        {
          if ( *(_QWORD *)(lParam + 8) == 1LL )
            return CListViewHost::_OnLVNotify(this, (struct tagNMLISTVIEW *)lParam);
          if ( GetParent(*(HWND *)lParam) == *((HWND *)this + 107) )
            return CListViewHost::_OnHdrNotify(this, (struct tagNMHEADERW *)lParam);
        }
        break;
      case 0x7Bu:
        v15 = (HWND)SendMessageW(*((HWND *)this + 107), 0x101Fu, 0LL, 0LL);
        if ( GetFocus() == v15 )
        {
          v17.x = (__int16)lParam;
          v17.y = SWORD1(lParam);
          if ( lParam == -1 )
          {
            MessagePos = GetMessagePos();
            v17.y = SHIWORD(MessagePos);
            v17.x = (__int16)MessagePos;
          }
          CListViewHost::_DoColumnsMenu(this, &v17);
          return v5;
        }
        break;
      case 0x113u:
        if ( a4 == 4 )
        {
          KillTimer(hWnd, 4uLL);
          CListViewHost::_OnScrollTimerExpired(this);
          return v5;
        }
        if ( (*((_DWORD *)this + 218) & 0x100) == 0 && a4 == 1 )
        {
          KillTimer(hWnd, 1uLL);
          CListViewHost::_SetRedraw(this, 0);
          CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 0);
          *((_BYTE *)this + 777) = 0;
          return v5;
        }
        break;
      case 0x4A9u:
        CListViewHost::_OnColumnOrderChanged(this);
        RedrawWindow(*((HWND *)this + 107), 0LL, 0LL, 0x105u);
        return v5;
      case 0x4AAu:
        CListViewHost::_OnDelayedGroupCollectionChanged(this);
        return v5;
      case 0x4B4u:
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 128));
        return v5;
    }
  }
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180755B60;
  if ( qword_180755B60 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))-1LL )
  {
    GetProcFromComCtl32(&qword_180755B60, 413LL);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180755B60;
  }
  if ( v11 )
    return v11(hWnd, a3, a4, lParam);
  return v5;
}
