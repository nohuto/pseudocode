/*
 * XREFs of ?IsDesktopInputContext@@YA_NXZ
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z
 *     ?GetUserInputContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserInputContext@1234@@Z
 */

bool __fastcall IsDesktopInputContext(__int64 a1, enum Windows::Internal::Shell::Holographic::UserInputContext *a2)
{
  int UserInputContext; // eax
  enum Windows::Internal::Shell::Holographic::UserDisplayContext *v3; // rdx
  int UserDisplayContext; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  UserInputContext = Windows::Internal::Shell::Holographic::GetUserInputContext(
                       (Windows::Internal::Shell::Holographic *)&v7,
                       a2);
  if ( UserInputContext < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      18LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\InputContextHelper.h",
      (const char *)(unsigned int)UserInputContext);
  }
  if ( !v7 )
  {
    return 1;
  }
  v8 = 1;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(
                         (Windows::Internal::Shell::Holographic *)&v8,
                         v3);
  if ( UserDisplayContext < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      25LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\InputContextHelper.h",
      (const char *)(unsigned int)UserDisplayContext);
  }
  return v8 != 1;
}
