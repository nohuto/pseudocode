/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393460
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_qd @ 0x18037730C (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x180383960 (WPP_SF_q.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038B540 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180393F3C (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180394258 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394328 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180394720 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180394B9C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803961D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180396400 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803965E8 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180396850 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180396CB8 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 *v2; // r14
  __int64 v5; // r8
  int v6; // eax
  const EVENT_DESCRIPTOR *v7; // rdx
  __int16 v8; // bx
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  int v16; // ebx
  char v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall *v19[2])(char *); // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  v19[0] = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, v19) && *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = *((_DWORD *)a2 + 9);
    if ( v6 != *((_DWORD *)this + 152) )
    {
      if ( v6 != *((_DWORD *)this + 153) )
        goto LABEL_49;
      *((_DWORD *)this + 153) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_48;
      v7 = (const EVENT_DESCRIPTOR *)&Share_TransitionView_Stop;
      goto LABEL_36;
    }
    *((_DWORD *)this + 152) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Share_TransitionContent_Stop;
LABEL_36:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  else
  {
    v19[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, v19)
      && (v8 = StrToID(L"eSelectorButton"), DirectUI::Element::GetID(*(DirectUI::Element **)a2) == v8) )
    {
      SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
    }
    else
    {
      v9 = *v2;
      if ( *v2 == SharableItemSelectionChangeEvent::SelectionChange )
      {
        SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 8));
      }
      else if ( v9 == TileActivatedEvent::TileActivated )
      {
        SharingUI::_ActivateApplication(this, a2);
      }
      else if ( v9 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
      {
        v10 = StrToID(L"eMainList");
        Descendent = DirectUI::Element::FindDescendent(this, v10);
        SharingUI::_EnumApplications(this, Descendent, 0LL);
      }
      else
      {
        v19[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
        if ( operator==(v2, v19) )
        {
          if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == QuickLinkTile::s_pClassInfo )
          {
            SharingUI::_ActivateShortcut(this, a2);
          }
          else
          {
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) != FindMoreAppsLink::s_pClassInfo )
              goto LABEL_49;
            SharingUI::_ActivateStore(this);
          }
        }
        else
        {
          v13 = *v2;
          if ( *v2 == SharingUIRefreshEvent::ProgressShownMaximum )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xAu,
                &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                this);
            }
            v17 = 1;
            SharingUI::_ConvertHResultIntoUserMessage(this, v12, 2147549471LL, 0LL, v17);
            goto LABEL_48;
          }
          if ( v13 != SharingUIRefreshEvent::ShowProgress )
          {
            if ( v13 != SharingUIRefreshEvent::ProgressShownMinimum
              && (v13 != SharingUIRefreshEvent::FetchCompleted
               || !*((_QWORD *)this + 71)
               || !*((_QWORD *)this + 65) && *((_QWORD *)this + 68)) )
            {
              goto LABEL_49;
            }
            v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27));
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              v18 = v16;
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCu,
                (__int64)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                this,
                v18);
            }
            if ( v16 != -2147483638 )
            {
              SharingUI::_StopTimers(this);
              SharingUI::_UpdateMainView(this);
            }
            goto LABEL_48;
          }
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, this);
          }
          v14 = StrToID(L"eProgressForSourceQuery");
          v15 = DirectUI::Element::FindDescendent(this, v14);
          SharingUI::_TransitionViewTo(this, v15, 1);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v7 = (const EVENT_DESCRIPTOR *)&Share_ShowFetchProgress_Start;
            goto LABEL_36;
          }
        }
      }
    }
  }
LABEL_48:
  *((_BYTE *)a2 + 16) = 1;
LABEL_49:
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, a2);
}
