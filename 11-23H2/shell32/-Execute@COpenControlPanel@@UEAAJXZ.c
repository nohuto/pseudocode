/*
 * XREFs of ?Execute@COpenControlPanel@@UEAAJXZ @ 0x1803B2340
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006CB5C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180260524 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall COpenControlPanel::Execute(const unsigned __int16 **this)
{
  int v2; // edx
  const EVENT_DESCRIPTOR *v3; // rcx

  if ( this[16] && (int)IUnknown_ServiceExists((struct IUnknown *)*(this - 1), &CLSID_ShellDesktop) >= 0 )
  {
    if ( !StrCmpICW(this[16], L"Microsoft.Personalization") )
    {
      v2 = 4389;
      v3 = (const EVENT_DESCRIPTOR *)&Shell32_DesktopContextMenu_Personalize_Info;
LABEL_7:
      SHTraceSQMCount(v3, v2);
      return COpenControlPanel::Open((COpenControlPanel *)(this + 12), this[16], this[17], 0LL);
    }
    if ( !StrCmpICW(this[16], L"Microsoft.Display") )
    {
      v2 = 4370;
      v3 = &Shell32_DesktopContextMenu_Display_Info;
      goto LABEL_7;
    }
  }
  return COpenControlPanel::Open((COpenControlPanel *)(this + 12), this[16], this[17], 0LL);
}
