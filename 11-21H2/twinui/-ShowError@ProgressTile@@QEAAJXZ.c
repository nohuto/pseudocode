/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ @ 0x180394690
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180390600 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803926F0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1801527A8 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801EF208 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z @ 0x1803949E4 (-TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F19BC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // eax
  int v5; // edi
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned int Color; // eax
  unsigned int v11; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  int v16; // r9d
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v24; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v25[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = StrToID(L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  DirectUI::Element::SetLayoutPos(Descendent, -3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 51);
    if ( v6 )
    {
      v7 = DUI_SetDescendentElementText(this, L"eErrorString", v6, 0LL);
    }
    else
    {
      v8 = StrToID(L"eErrorString");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetLayoutPos(v9, -3);
    }
    v5 = v7;
    if ( v7 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v5 = DirectUI::Element::SetBackgroundColor(this, Color);
      if ( v5 >= 0 )
      {
        v11 = CImmersiveColor::GetColor(0x100u);
        v5 = DirectUI::Element::SetForegroundColor(this, v11);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetActive(this, 0);
          if ( v5 >= 0 )
          {
            v24 = 0LL;
            v12 = StrToID(L"eErrorContainer");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            v14 = StrToID(L"eTileContainer");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            if ( (int)DirectUI::DuiPVLTrigger::TriggerExpand(
                        (DirectUI::DuiPVLTrigger *)&v24,
                        v15,
                        v13,
                        v16,
                        (unsigned int *)this + 118) < 0 )
            {
              v17 = StrToID(L"eErrorContainer");
              v18 = DirectUI::Element::FindDescendent(this, v17);
              DirectUI::Element::SetLayoutPos(v18, 1);
              v5 = v20;
              if ( v20 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Share_RunningShareEntry_Expand,
                  v19,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v25);
            }
            v21 = StrToID(L"eErrorCancel");
            v22 = DirectUI::Element::FindDescendent(this, v21);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v22 + 168LL))(v22);
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v24);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
