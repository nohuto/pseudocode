/*
 * XREFs of ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E9E90
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?GetShellExec@ShellItemLink@@QEAA_NXZ @ 0x1804E99F4 (-GetShellExec@ShellItemLink@@QEAA_NXZ.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x1804EB26C (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 */

void __fastcall ShellItemLink::OnEvent(struct IShellItem **this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v5) && ShellItemLink::GetShellExec((ShellItemLink *)this) )
    {
      _IShellItem_ExecuteAsync(this[27], v4);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
