/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, struct DirectUI::Event *a2)
{
  __int64 v4; // r8
  __int16 ID; // bx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v7[0].Ptr = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))v7) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 118) )
    {
      *((_DWORD *)this + 118) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_RunningShareEntry_Expand,
          v4,
          1u,
          v7);
      }
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v7[0].Ptr = DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))v7) )
    {
      ID = DirectUI::Element::GetID(*(_QWORD *)a2);
      if ( ID == (unsigned __int16)StrToID((__int64)L"eErrorCancel") )
      {
        *((_BYTE *)a2 + 16) = 1;
        *(_QWORD *)&v7[0].Size = ProgressTile::Canceled;
        LOBYTE(v6) = 1;
        v7[0].Ptr = (ULONGLONG)this;
        v7[1] = 0LL;
        DirectUI::Element::FireEvent((__int64)this, (__int64)v7, v6, 0LL);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    AnimatedTouchButton::OnEvent(this, a2);
  }
}
