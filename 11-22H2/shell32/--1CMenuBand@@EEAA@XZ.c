/*
 * XREFs of ??1CMenuBand@@EEAA@XZ @ 0x1800471D8
 * Callers:
 *     ??_ECMenuBand@@EEAAPEAXI@Z @ 0x180046240 (--_ECMenuBand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180047F6C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180048424 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180048B38 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180048F20 (--_ECMenuBandState@@UEAAPEAXI@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x180049090 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800494B0 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ??$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z @ 0x18004954C (--$SafeRelease@UIShellMenuCallback@@@@YAXPEAPEAUIShellMenuCallback@@@Z.c)
 *     ?FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z @ 0x180049584 (-FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::~CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  CMenuBandState *v5; // rcx
  struct CMBMsgFilter *v6; // rax
  struct CMBMsgFilter *v7; // rdi

  *(_QWORD *)this = &CMenuBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMenuBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CMenuBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CMenuBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CMenuBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CMenuBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CMenuBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CMenuBand::`vftable'{for `IMenuPopup'};
  *((_QWORD *)this + 13) = &CMenuBand::`vftable'{for `IMenuBand'};
  *((_QWORD *)this + 14) = &CMenuBand::`vftable'{for `IShellMenu3'};
  *((_QWORD *)this + 15) = &CMenuBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 16) = &CMenuBand::`vftable'{for `IShellMenuAcc'};
  *((_QWORD *)this + 17) = &CMenuBand::`vftable'{for `IMenuBandStatus'};
  MessageFilter = GetMessageFilter();
  if ( *((CMenuBand **)MessageFilter + 67) == this )
    *((_QWORD *)MessageFilter + 67) = 0LL;
  CMenuBand::_CallCB(this, 0x2Bu, 0LL, 0LL);
  SafeRelease<IShellMenuCallback>((char *)this + 288);
  CMenuBand::CloseDW((CMenuBand *)((char *)this + 16), 0);
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, 1LL);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 256LL))(v4, 1LL);
  Str_SetPtrW((LPWSTR *)this + 24, 0LL);
  SafeRelease<IMenuPopup>((char *)this + 320);
  SafeRelease<CMenuBandMetrics>((char *)this + 280);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    v5 = (CMenuBandState *)*((_QWORD *)this + 34);
    if ( v5 )
    {
      CMenuBandState::`vector deleting destructor'(v5, 1u);
      *((_QWORD *)this + 34) = 0LL;
    }
  }
  v6 = GetMessageFilter();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    FreeMessageFilter(v6);
    operator delete(v7, 0x240uLL);
  }
  CToolBand::~CToolBand(this);
}
