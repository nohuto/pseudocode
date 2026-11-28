/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BAB0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803939D0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804358E0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180439620 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100C88 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x180389A28 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180389A5C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x18038D064 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038D154 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x18038D368 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038DABC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18038FB20 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // r8
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  ProgressTile *v10; // rax
  const struct RUNNING_SHARE_INFO *v11; // rdx
  struct DirectUI::IClassInfo *v12; // rax
  DirectUI::Element *v13; // rcx
  unsigned __int16 ID; // si
  __int64 v15; // rax
  __int64 v16; // rcx
  const struct _GUID *v17; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v19; // rsi
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v23; // r14
  struct DirectUI::Element *v24; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v25[2])(char *); // [rsp+38h] [rbp-30h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v25[0] = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, v25) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 108) )
      goto LABEL_28;
    *((_DWORD *)this + 108) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_RunningShareEntry_Collapse,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v25[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(v2, v25) )
  {
    v6 = (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v7 = *(_QWORD *)a2;
    if ( v6 == ProgressTile::s_pClassInfo )
    {
      v8 = element_cast<ProgressTile>(v7);
      v9 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v8 + 456) )
      {
        v10 = (ProgressTile *)element_cast<ProgressTile>(v9);
        ProgressTile::ShowError(v10);
        goto LABEL_27;
      }
      v11 = (const struct RUNNING_SHARE_INFO *)(element_cast<ProgressTile>(v9) + 384);
    }
    else
    {
      v12 = (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 280LL))(v7);
      v13 = *(DirectUI::Element **)a2;
      if ( v12 != PreviousShareLink::s_pClassInfo )
      {
        ID = DirectUI::Element::GetID(v13);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v11 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v13) + 368);
    }
    FlowUIBase::_ActivateRunningShare(this, v11);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v15 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28), v15 + 384);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v16 = *(_QWORD *)a2;
    v24 = 0LL;
    v17 = (const struct _GUID *)element_cast<ProgressTile>(v16);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, v17 + 24, &v24);
    v19 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v19 )
    {
      v20 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v20);
      v25[0] = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v23 = v24;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)v25, v24, v19, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v19, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v23 + 168LL))(v23);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v25);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
