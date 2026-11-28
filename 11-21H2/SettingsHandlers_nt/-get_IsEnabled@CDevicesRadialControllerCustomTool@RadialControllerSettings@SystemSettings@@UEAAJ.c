/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801B60A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_IsEnabled(
        HSTRING *this,
        unsigned __int8 *a2)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int8 v5; // al

  StringRawBuffer = WindowsGetStringRawBuffer(this[33], 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Global", -1, 0) == 2 )
  {
    (*((void (__fastcall **)(HSTRING *, const WCHAR *, HSTRING *))*this + 30))(this, L"IsEnabled", this);
    v5 = *((_BYTE *)this + 256);
  }
  else
  {
    v5 = 1;
    *((_BYTE *)this + 256) = 1;
  }
  *a2 = v5;
  return 0LL;
}
