/*
 * XREFs of ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z
 *     ?GetShellExec@ShellItemLink@@QEAA_NXZ
 */

void __fastcall ShellItemLink::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 (__fastcall *v5)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      if ( ShellItemLink::GetShellExec((ShellItemLink *)this) )
      {
        _IShellItem_ExecuteAsync(this[27], v4);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
