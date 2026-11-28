/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180259340
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     WINRT_IMPL_CreateEventW @ 0x18000DB5C (WINRT_IMPL_CreateEventW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x180254690 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?GetHResultFromLastError@Common@@YAJXZ @ 0x18025931C (-GetHResultFromLastError@Common@@YAJXZ.c)
 */

signed int __fastcall Common::AutoResetEvent::Initialize(Common **this)
{
  void *v2; // rdx
  Common *v3; // rcx
  Common *EventW; // rbx
  Common *v5; // rax

  EventW = (Common *)WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
  v5 = *this;
  if ( *this != EventW )
  {
    Common::CloseHandleHelper(*this, v2);
    v5 = EventW;
    *this = EventW;
  }
  if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  else
    return Common::GetHResultFromLastError(v3);
}
