/*
 * XREFs of ?OnEvent@CheckButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 */

void __fastcall CheckButton::OnEvent(CheckButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v5 = DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) && !*((_DWORD *)a2 + 5) )
  {
    LOBYTE(v4) = (unsigned __int8)DirectUI::Element::GetSelected((__int64)this) == 0;
    DirectUI::Element::SetSelected((__int64)this, v4);
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
