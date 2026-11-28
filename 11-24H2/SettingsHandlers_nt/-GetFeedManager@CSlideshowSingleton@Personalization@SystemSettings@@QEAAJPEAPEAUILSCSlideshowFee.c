/*
 * XREFs of ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801E35D8
 * Callers:
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180187530 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018914C (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801896E0 (-_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  if ( qword_1803FA9C8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803FA9C8 + 8LL))(qword_1803FA9C8);
    result = 0LL;
    v3 = (struct ILSCSlideshowFeedManager *)qword_1803FA9C8;
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
