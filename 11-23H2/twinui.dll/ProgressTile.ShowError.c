/*
 * XREFs of ?ShowError@ProgressTile@@QEAAJXZ
 * Callers:
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?TriggerExpand@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0HPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall ProgressTile::ShowError(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  int v4; // edi
  const unsigned __int16 *v5; // r8
  int v6; // eax
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  unsigned int Color; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // r9
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  void *v22; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+38h] [rbp-20h] BYREF

  v2 = StrToID((__int64)L"eProgressError");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
  if ( v4 >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 51);
    if ( v5 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eErrorString", v5, 0LL);
    }
    else
    {
      v7 = StrToID((__int64)L"eErrorString");
      v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
      v6 = DirectUI::Element::SetLayoutPos(v8, 4294967293LL);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      Color = CImmersiveColor::GetColor(0x2Du);
      v4 = DirectUI::Element::SetBackgroundColor((__int64)this, Color);
      if ( v4 >= 0 )
      {
        v10 = CImmersiveColor::GetColor(0x100u);
        v4 = DirectUI::Element::SetForegroundColor((__int64)this, v10);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetActive((__int64)this, 0LL);
          if ( v4 >= 0 )
          {
            v22 = 0LL;
            v11 = StrToID((__int64)L"eErrorContainer");
            v12 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v11);
            v13 = StrToID((__int64)L"eTileContainer");
            v14 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v13);
            if ( DirectUI::DuiPVLTrigger::TriggerExpand(&v22, v14, v12, v15, (unsigned int *)this + 118) < 0 )
            {
              v16 = StrToID((__int64)L"eErrorContainer");
              v17 = DirectUI::Element::FindDescendent((__int64)this, v16);
              v4 = DirectUI::Element::SetLayoutPos(v17, 1LL);
              if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &Share_RunningShareEntry_Expand,
                  v18,
                  1u,
                  &v23);
              }
            }
            v19 = StrToID((__int64)L"eErrorCancel");
            v20 = DirectUI::Element::FindDescendent((__int64)this, v19);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 168LL))(v20);
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v22);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
