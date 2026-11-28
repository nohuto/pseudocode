/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x180437E80
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804382A8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180184050 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     WPP_SF_l @ 0x18019C32C (WPP_SF_l.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x18038D064 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180435A9C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x15u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        a2);
    }
    v6 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( !(_BYTE)v4 || a3 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      v8 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&v8, Descendent, Descendent, 0LL);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v8);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 48LL))(*((_QWORD *)this + 93)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        v4);
    }
    SetDescendentLayoutPos(this, L"eSecondScreenArea", 1, v4);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v4);
  }
  SetDescendentLayoutPos(this, L"eAddDevicePad", 1, v4);
}
