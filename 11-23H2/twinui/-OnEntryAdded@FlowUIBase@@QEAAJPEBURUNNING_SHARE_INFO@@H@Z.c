/*
 * XREFs of ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038AE5C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAXXZ @ 0x18038A5F0 (-DoInvoke@-$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x180374F44 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803894B8 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x180389AA4 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x18038C91C (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x18038CDF8 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x18038D128 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_sd @ 0x18038D9B8 (WPP_SF_sd_ea_18038D9B8.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18038EBF0 (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 */

__int64 __fastcall FlowUIBase::OnEntryAdded(
        struct IShellTaskScheduler **this,
        const struct RUNNING_SHARE_INFO *a2,
        int a3)
{
  unsigned int v6; // eax
  int v7; // edx
  int v8; // r8d
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  LPVOID *v11; // rax
  LPVOID *v12; // rdi
  unsigned __int16 **v13; // rbx
  char *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  struct DirectUI::Element *RunningShareTile; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v6 = (unsigned int)RsiRepA(a2);
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, v6, a3);
  }
  if ( *((_DWORD *)this + 74) == 1 )
  {
    v9 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
    v11 = (LPVOID *)element_cast<PreviousShareLink>((__int64)Descendent);
    v12 = v11;
    if ( *((_DWORD *)a2 + 17) == 1 )
    {
      if ( *((_DWORD *)a2 + 15) == *((_DWORD *)this + 98) )
      {
        v13 = (unsigned __int16 **)(v11 + 46);
        FreeRunningShareInfo(v11 + 46);
        if ( (int)CloneRunningShareInfo(a2, v13) >= 0 )
        {
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)v12, 1);
          DirectUI::Element::SetVisible((DirectUI::Element *)v12, 1);
        }
      }
      return 0LL;
    }
    if ( DirectUI::Element::GetLayoutPos((DirectUI::Element *)v11) != -3 )
    {
      v14 = (char *)v12[46] - *(_QWORD *)a2;
      if ( !v14 )
        v14 = (char *)v12[47] - *((_QWORD *)a2 + 1);
      if ( !v14 )
      {
        DirectUI::Element::SetLayoutPos((DirectUI::Element *)v12, -3);
        DirectUI::Element::SetVisible((DirectUI::Element *)v12, 0);
      }
    }
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile((FlowUIBase *)this, (const struct _GUID *)a2, 0LL);
  if ( !RunningShareTile
    && (int)ProgressTile::CreateAndInitialize((struct DirectUI::Element *)this, a2, a3, this[40], &RunningShareTile) >= 0 )
  {
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
    if ( (int)DirectUI::Element::Add(v16, RunningShareTile) < 0 )
    {
      DirectUI::Element::Destroy(RunningShareTile, 1);
    }
    else
    {
      ++*((_DWORD *)this + 99);
      if ( a3 )
        ++*((_DWORD *)this + 100);
      FlowUIBase::_OnEntryCountChanged((FlowUIBase *)this);
    }
  }
  return 0LL;
}
