/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180058C04
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18002B340 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18005ED9E (GetLastError_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18005F016 (WINRT_IMPL_CreateEventW.c)
 */

signed int __fastcall Common::AutoResetEvent::Initialize(HANDLE *this)
{
  char *EventW; // rbx
  char *v3; // rax
  signed int result; // eax

  EventW = (char *)WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
  v3 = (char *)*this;
  if ( *this != EventW )
  {
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*this);
    *this = EventW;
    v3 = EventW;
  }
  if ( ((unsigned __int64)(v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
