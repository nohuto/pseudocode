/*
 * XREFs of ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x1805CDF1C
 * Callers:
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805CE3A0 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805CECF0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHPlaySound @ 0x1805A262C (SHPlaySound.c)
 *     ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z @ 0x1805BF2B8 (-FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1805BFE90 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805CD640 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_DropDownOrExec(CMenuToolbarBase *this, unsigned int a2, unsigned __int16 a3)
{
  WPARAM v4; // rdi
  const struct _GUID *v6; // r8
  __int64 v7; // rcx
  struct tagRECT lParam; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  if ( (*((_BYTE *)this + 120) & 0x20) == 0 )
  {
    if ( (*((_DWORD *)this + 12) & 0x1000) != 0 && a2 == *((_DWORD *)this + 15) && GetAsyncKeyState(13) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
    }
    else if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(this, (unsigned int)v4) & 8) != 0 )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(this, (unsigned int)v4, 0LL);
      CMenuToolbarBase::PostPopup((CMenuBand **)this, v4, 0, a3);
    }
    else if ( (_DWORD)v4 == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 8LL))(this);
      SHPlaySound(L"MenuCommand");
      SendMessageW(*((HWND *)this + 2), 0x433u, v4, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)&lParam, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v7 = *((_QWORD *)this + 5);
        if ( *(_QWORD *)(v7 + 272) )
        {
          CMenuBandState::FadeRect(*(CMenuBandState **)(v7 + 272), &lParam);
          v7 = *((_QWORD *)this + 5);
        }
        IUnknown_OnSelect(*(struct IUnknown **)(v7 + 8), 0, v6);
      }
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 112LL))(this, (unsigned int)v4);
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 16LL))(this);
    }
  }
  return 0LL;
}
