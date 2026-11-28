/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801282C0
 * Callers:
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ @ 0x18012800C (-_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012F5F4 (-_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801995B0 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x18019A2F0 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x180247830 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180012494 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    LocalFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
