/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x18035C310
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18026E1BC (WPP_SF_.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18035C5E8 (-IsAutoplayDisabled@@YAHXZ.c)
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
  v5 = SHWindowsPolicy(&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
