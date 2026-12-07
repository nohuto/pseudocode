/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z
 */

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  DirectUI *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  DirectUI *v9; // rdi
  int v10; // r15d
  unsigned int *Extent; // rax
  unsigned int *v12; // r15
  __int64 Parent; // rax
  void *v14; // rdx
  int v15; // eax
  DirectUI *v16; // rcx
  int v17; // eax
  DirectUI *v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v22; // [rsp+50h] [rbp-10h] BYREF
  DirectUI *v23; // [rsp+A0h] [rbp+40h] BYREF
  DirectUI *v24; // [rsp+A8h] [rbp+48h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v21 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((__int64)a1, 0, (unsigned int **)&v23);
  v9 = v23;
  v10 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_15;
  }
  v10 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v8, 0, (unsigned int **)&v24);
  if ( v10 < 0 )
  {
    v6 = v24;
LABEL_15:
    DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
    DirectUI::Element::SetLayoutPos((__int64)a1, 4294967293LL);
    goto LABEL_16;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              v9,
              *(_DWORD *)v9 & 0xFFFFFFF,
              &v22) >= 0 )
  {
    *v22 = a1;
  }
  v6 = v24;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              v24,
              *(_DWORD *)v24 & 0xFFFFFFF,
              &v24) >= 0 )
  {
    *(_QWORD *)v24 = a2;
  }
  v20 = 0LL;
  Extent = (unsigned int *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v20);
  v12 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth((__int64)a1, *Extent);
    DirectUI::Element::SetHeight((__int64)a1, v12[1]);
  }
  SafeRelease<DirectUI::Value>(&v20);
  DirectUI::Element::SetLayoutPos((__int64)a2, 4294967293LL);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue((__int64)a2, (__int64)DirectUI::Element::HeightProp);
  v24 = 0LL;
  LODWORD(v24) = DirectUI::RelPixToPixel((DirectUI *)0x28);
  Parent = DirectUI::Element::GetParent((__int64)a1);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v21,
          (__int64)v9,
          (__int64)v6,
          Parent,
          (__int64)v24,
          -1,
          (__int64)&v23);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  if ( a3 )
  {
    *a3 = (unsigned int)v23;
  }
LABEL_16:
  if ( v6 )
  {
    v15 = *(_DWORD *)v6;
    if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
    {
      v16 = (DirectUI *)*((_QWORD *)v6 + 1);
      if ( v16 )
      {
        DirectUI::HFree(v16, v14);
        *((_QWORD *)v6 + 1) = 0LL;
        v15 = *(_DWORD *)v6;
      }
      *((_DWORD *)v6 + 4) = 0;
    }
    *(_DWORD *)v6 = v15 & 0xE0000000;
    DirectUI::HFree(v6, v14);
  }
  if ( v9 )
  {
    v17 = *(_DWORD *)v9;
    if ( (*(_DWORD *)v9 & 0x10000000) != 0 )
    {
      v18 = (DirectUI *)*((_QWORD *)v9 + 1);
      if ( v18 )
      {
        DirectUI::HFree(v18, v14);
        *((_QWORD *)v9 + 1) = 0LL;
        v17 = *(_DWORD *)v9;
      }
      *((_DWORD *)v9 + 4) = 0;
    }
    *(_DWORD *)v9 = v17 & 0xE0000000;
    DirectUI::HFree(v9, v14);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
  return (unsigned int)v10;
}
