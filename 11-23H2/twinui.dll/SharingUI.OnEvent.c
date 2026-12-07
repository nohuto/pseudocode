/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ActivateStore@SharingUI@@AEAAJXZ
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     WPP_SF_q
 *     WPP_SF_qd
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
  __int64 v16; // r8
  int v17; // ebx
  int v18; // [rsp+20h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  v19.Ptr = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) && *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = *((_DWORD *)a2 + 9);
    if ( v6 != *((_DWORD *)this + 152) )
    {
      if ( v6 != *((_DWORD *)this + 153) )
      {
        goto LABEL_49;
      }
      *((_DWORD *)this + 153) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      {
        goto LABEL_48;
      }
      v7 = &Share_TransitionView_Stop;
      goto LABEL_36;
    }
    *((_DWORD *)this + 152) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = &Share_TransitionContent_Stop;
LABEL_36:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v5, 1u, &v19);
    }
  }
  else
  {
    v19.Ptr = DirectUI::TouchButton::Click;
    if ( operator==(v2, (__int64 (__fastcall **)(char *))&v19)
      && (v8 = StrToID((__int64)L"eSelectorButton"), (unsigned __int16)DirectUI::Element::GetID(*(_QWORD *)a2) == v8) )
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
        v10 = StrToID((__int64)L"eMainList");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v10);
        SharingUI::_EnumApplications(this, Descendent, 0LL);
      }
      else
      {
        v19.Ptr = DirectUI::TouchButton::Click;
        if ( operator==(v2, (__int64 (__fastcall **)(char *))&v19) )
        {
          if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == QuickLinkTile::s_pClassInfo )
          {
            SharingUI::_ActivateShortcut(this, a2);
          }
          else
          {
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) != FindMoreAppsLink::s_pClassInfo )
            {
              goto LABEL_49;
            }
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
            SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v12, 2147549471LL, 0LL, 1u);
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
            v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27));
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
            {
              v18 = v17;
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCu,
                (__int64)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                this,
                v18);
            }
            if ( v17 != -2147483638 )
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
          v14 = StrToID((__int64)L"eProgressForSourceQuery");
          v15 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v14);
          LOBYTE(v16) = 1;
          SharingUI::_TransitionViewTo(this, v15, v16);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v7 = &Share_ShowFetchProgress_Start;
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
  {
    FlowUIBase::OnEvent(this, a2);
  }
}
