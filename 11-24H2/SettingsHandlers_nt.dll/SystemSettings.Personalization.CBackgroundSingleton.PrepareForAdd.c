/*
 * XREFs of ?PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::PrepareForAdd(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2)
{
  int FolderAtIndex; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::Personalization::CSlideshowFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  FolderAtIndex = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
                    (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 40),
                    a2,
                    &v7);
  if ( FolderAtIndex < 0 )
  {
    v4 = 340LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)FolderAtIndex);
    return (unsigned int)FolderAtIndex;
  }
  if ( v7 )
  {
    FolderAtIndex = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CBackgroundSingleton *))(*(_QWORD *)this + 72LL))(this);
    if ( FolderAtIndex < 0 )
    {
      v4 = 343LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
