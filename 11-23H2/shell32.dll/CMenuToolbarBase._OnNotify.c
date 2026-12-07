/*
 * XREFs of ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z
 *     ?_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMenuToolbarBase::_OnNotify(CMenuToolbarBase *this, struct tagNMHDR *a2)
{
  __int64 v4; // rdx
  struct CMBMsgFilter *MessageFilter; // rbp
  const struct _GUID *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  UINT code; // eax
  WPARAM hwndFrom_low; // rsi
  unsigned int v13; // eax
  UINT v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v17 = 0LL;
  MessageFilter = GetMessageFilter();
  if ( a2->code == -22 )
  {
    CMenuToolbarBase::_RefreshTheme(this);
  }
  else if ( a2->code == -12
         && (*(char *)(*((_QWORD *)this + 5) + 304LL) >= 0
          || (*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64, __int64 *, struct tagNMHDR *))(*(_QWORD *)this + 96LL))(
               this,
               LODWORD(a2[2].idFrom),
               50LL,
               &v17,
               a2)) )
  {
    v8 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 296LL))(this, a2);
    v17 = v8;
    goto LABEL_4;
  }
  v8 = v17;
LABEL_4:
  if ( v8 || (*((_BYTE *)MessageFilter + 520) & 0x10) != 0 )
  {
    code = a2->code;
    if ( code > 0xFFFFFD3A )
    {
      if ( code == -20 )
      {
        v16 = *((_DWORD *)this + 15);
        if ( LODWORD(a2[1].hwndFrom) == v16 && v16 != -1 )
        {
          KillTimer(*((HWND *)this + 2), 0x8003uLL);
          *((_DWORD *)this + 30) |= 0x800u;
          v8 = v17;
        }
        *((_DWORD *)this + 19) = a2[1].hwndFrom;
        return v8;
      }
      if ( code != -18 )
      {
        switch ( code )
        {
          case 0xFFFFFFF0:
            CMBMsgFilter::RetakeCapture(MessageFilter);
            break;
          case 0xFFFFFFF1:
            return (int)CMenuToolbarBase::_OnKey(this, v4, (int)a2[1].hwndFrom);
          case 0xFFFFFFFB:
            KillTimer(*((HWND *)this + 2), 0x8003uLL);
            KillTimer(*((HWND *)this + 2), 0x8008uLL);
            break;
          case 0xFFFFFFFE:
            hwndFrom_low = SLODWORD(a2[1].hwndFrom);
            v13 = *((_DWORD *)this + 30) & 0xFFFFF7FF;
            *((_DWORD *)this + 30) = v13;
            if ( (_DWORD)hwndFrom_low == -1 )
            {
              CMenuBand::_SubMenuOnSelect(*((CMenuBand **)this + 5), 2u);
              CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
            }
            else
            {
              if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 15) )
              {
                CMBMsgFilter::RetakeCapture(MessageFilter);
                (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
                  this,
                  *((unsigned int *)this + 15),
                  25LL);
                v8 = 1LL;
                if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
                {
                  SendMessageW(*((HWND *)this + 2), 0x449u, 1uLL, 0LL);
                  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
                  SendMessageW(*((HWND *)this + 2), 0x449u, 0LL, 0LL);
                  SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
                }
                else
                {
                  (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
                }
                *((_DWORD *)this + 30) |= 0x40u;
                CMenuToolbarBase::_SetTimer((HWND *)this, 32774);
                goto LABEL_62;
              }
              if ( (v13 & 8) != 0 || (_DWORD)hwndFrom_low != *((_DWORD *)this + 19) )
              {
LABEL_62:
                *((_DWORD *)this + 19) = -1;
                return v8;
              }
              CMBMsgFilter::RetakeCapture(MessageFilter);
              if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                      this,
                      (unsigned int)hwndFrom_low) & 8) != 0 )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  if ( (_DWORD)hwndFrom_low == *((_DWORD *)this + 18) )
                  {
                    v14 = GetTickCount() - *((_DWORD *)this + 20);
                    if ( v14 < GetDoubleClickTime() )
                    {
                      PostMessageW(*((HWND *)this + 2), g_nMBExecute, hwndFrom_low, 0LL);
                      *((_DWORD *)this + 30) |= 0x40u;
                    }
                  }
                  *((_DWORD *)this + 18) = 0;
                  *((_DWORD *)this + 20) = 0;
                }
                else
                {
                  *((_DWORD *)this + 20) = GetTickCount();
                  *((_DWORD *)this + 18) = hwndFrom_low;
                }
              }
              if ( (*((_BYTE *)this + 120) & 0x40) == 0 )
              {
                CMenuToolbarBase::_DropDownOrExec(this, hwndFrom_low, 0);
              }
              *((_DWORD *)this + 30) &= ~0x40u;
            }
            v8 = 1LL;
            goto LABEL_62;
          default:
            return v8;
        }
        return v17;
      }
      if ( LODWORD(a2[1].hwndFrom) != 32 )
      {
        if ( LODWORD(a2[1].idFrom) != -1 )
        {
          return v8;
        }
        v15 = *((_QWORD *)this + 5);
        if ( (*(_DWORD *)(v15 + 336) & 0x10000) != 0 )
        {
          return v8;
        }
        CMenuBand::_CancelMode((struct IUnknown **)v15, 1u, v6);
        return v17;
      }
      return 1LL;
    }
    if ( code == -710 )
    {
      return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 320LL))(this, a2);
    }
    if ( code != -727 )
    {
      switch ( code )
      {
        case 0xFFFFFD2A:
          return CMenuToolbarBase::_OnWrapAccelerator(this, (struct tagNMTBWRAPACCELERATOR *)a2);
        case 0xFFFFFD2B:
          return CMenuToolbarBase::_OnDupAccelerator(this, (struct tagNMTBDUPACCELERATOR *)a2);
        case 0xFFFFFD2C:
          return CMenuToolbarBase::_OnWrapHotItem(this, (const struct tagNMTBWRAPHOTITEM *)a2, (__int64)v6, v7);
        case 0xFFFFFD31:
          if ( (*((_DWORD *)this + 12) & 0x4000) != 0 )
          {
            return v8;
          }
          if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, HWND, _QWORD))(*(_QWORD *)this + 280LL))(
                  this,
                  HIDWORD(a2[1].idFrom),
                  a2[1].hwndFrom,
                  LODWORD(a2[1].idFrom)) )
          {
            return 1LL;
          }
          break;
        case 0xFFFFFD32:
          if ( !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, WCHAR *, __int64))(*(_QWORD *)this + 280LL))(
                  this,
                  HIDWORD(a2[1].idFrom),
                  pwszSrc,
                  260LL) )
          {
            SHUnicodeToAnsi(pwszSrc, (PSTR)a2[1].hwndFrom, a2[1].idFrom);
            return 1LL;
          }
          break;
        case 0xFFFFFD37:
          return (*(__int64 (__fastcall **)(CMenuToolbarBase *, struct tagNMHDR *))(*(_QWORD *)this + 304LL))(this, a2);
        default:
          return v8;
      }
      a2[1].hwndFrom = 0LL;
    }
    return 1LL;
  }
  return a2->code == -713 && (*(_BYTE *)(*((_QWORD *)this + 5) + 336LL) & 2) != 0;
}
