/*
 * XREFs of ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ
 *     __security_check_cookie
 */

void __fastcall InterruptButton::OnEvent(InterruptButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // r8
  __int64 (__fastcall *v5)(__int64); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF
  int Response; // [rsp+48h] [rbp-20h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      v6[0] = *(_QWORD *)a2;
      v6[1] = InterruptButton::InterruptClick;
      Response = InterruptButton::GetResponse((__int64)this);
      LOBYTE(v4) = 1;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v6, v4, 0LL);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
