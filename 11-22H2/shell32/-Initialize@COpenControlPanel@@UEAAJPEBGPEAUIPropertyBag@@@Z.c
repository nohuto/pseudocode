/*
 * XREFs of ?Initialize@COpenControlPanel@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803B34C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::Initialize(LPVOID *this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  if ( a3 )
  {
    CoTaskMemFree(this[2]);
    CoTaskMemFree(this[3]);
    PSPropertyBag_ReadStrAlloc(a3, L"ControlPanelName", (PWSTR *)this + 2);
    PSPropertyBag_ReadStrAlloc(a3, L"ControlPanelPage", (PWSTR *)this + 3);
  }
  return 0LL;
}
