/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callees:
 *     GetLastError_0
 *     WINRT_IMPL_CreateEventW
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
    {
      CloseHandle(*this);
    }
    *this = EventW;
    v3 = EventW;
  }
  if ( ((unsigned __int64)(v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    return 0;
  }
  result = GetLastError_0();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
