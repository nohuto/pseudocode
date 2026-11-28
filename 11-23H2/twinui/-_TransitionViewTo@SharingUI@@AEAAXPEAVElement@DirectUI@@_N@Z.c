/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180396850
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393460 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180395F94 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803961D8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18037751C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038D54C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180396A48 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::_TransitionViewTo(SharingUI *this, struct DirectUI::Element *a2, __int64 a3)
{
  char v3; // bl
  struct DirectUI::Element *v6; // rcx
  bool v7; // bl
  __int64 v8; // r8
  unsigned __int16 ID; // bx
  __int64 v10; // r8
  unsigned __int16 v11; // bx
  __int64 v12; // r8
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  if ( a2 != *((struct DirectUI::Element **)this + 75) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_TransitionView_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
    if ( v3 )
    {
      v7 = (int)FireContentTransition(v6, a2, (unsigned int *)this + 153) >= 0;
      if ( !DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 47)) )
        FlowUIBase::_SetFocusOnFirstItem(this, a2);
      if ( v7 )
        goto LABEL_12;
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v6, -3);
      DirectUI::Element::SetLayoutPos(a2, -1);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_20;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_TransitionView_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
LABEL_12:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(a2);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_16:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v11 = DirectUI::Element::GetID(*((DirectUI::Element **)this + 75));
          if ( v11 == (unsigned __int16)StrToID(L"eProgressForSourceQuery")
            && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Share_ShowFetchProgress_Stop,
              v12,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v13);
          }
        }
        goto LABEL_20;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_ShowFetchProgress_Start,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v13);
        goto LABEL_16;
      }
    }
LABEL_20:
    *((_QWORD *)this + 75) = a2;
    SharingUI::_UpdateAccName(this);
  }
}
