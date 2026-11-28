/*
 * XREFs of ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x180432CFC
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18043217C (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803F4848 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall PermissionsUI::ShowGroupPolicyMessage(PermissionsUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v4; // rdi
  int v5; // ebx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v2 = StrToID(L"eGroupPolicyError");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    v5 = 0;
    if ( !DirectUI::Element::GetVisible(Descendent) )
    {
      LoadStringW((HINSTANCE)&_ImageBase, 0x1596u, Buffer, 128);
      v5 = DUI_SetElementTextAndAccName(v4, (const unsigned __int16 *)Buffer, 0LL);
      if ( v5 >= 0 )
        return (unsigned int)DirectUI::Element::SetVisible(v4, 1);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
