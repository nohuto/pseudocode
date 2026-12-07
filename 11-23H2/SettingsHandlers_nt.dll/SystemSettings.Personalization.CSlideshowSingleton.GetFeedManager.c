/*
 * XREFs of ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct ILSCSlideshowFeedManager **a2)
{
  struct ILSCSlideshowFeedManager *v3; // rdi
  __int64 result; // rax

  v3 = 0LL;
  *a2 = 0LL;
  if ( qword_180388418 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180388418 + 8LL))(qword_180388418);
    result = 0LL;
    v3 = (struct ILSCSlideshowFeedManager *)qword_180388418;
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
