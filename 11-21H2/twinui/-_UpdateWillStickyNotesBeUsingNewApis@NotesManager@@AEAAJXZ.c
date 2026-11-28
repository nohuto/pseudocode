/*
 * XREFs of ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18007E8B4
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18007E7F8 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?OnPackageUpdatedEvent@NotesManager@@AEAAXXZ @ 0x1800EC4C0 (-OnPackageUpdatedEvent@NotesManager@@AEAAXXZ.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802CBA30 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x180039D94 (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18007EA00 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18007EBF0 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007ECF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@.c)
 */

__int64 __fastcall NotesManager::_UpdateWillStickyNotesBeUsingNewApis(NotesManager *this)
{
  __int64 v2; // rdx
  char v3; // di
  struct IServiceProvider *v4; // rbp
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v10 = 0;
  if ( (int)anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(&v9, &v10) >= 0
    && (v9 > 3 || v9 == 3 && v10 >= 5) )
  {
    v3 = 1;
    LOBYTE(v2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI>::GetImpl'::`2'::impl,
      v2);
  }
  else
  {
    v3 = 0;
  }
  if ( *((_BYTE *)this + 680) == v3 )
    return 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 53);
  v4 = (struct IServiceProvider *)*((_QWORD *)this + 54);
  if ( this != (NotesManager *)-424LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 53);
  v5 = NotesManager::UnsubscribeFromServices((NotesManager *)((char *)this + 72), v4);
  if ( v5 < 0 )
  {
    v7 = 2244LL;
  }
  else
  {
    *((_BYTE *)this + 680) = v3;
    v5 = NotesManager::_SubscribeToServicesInner(this, v4);
    if ( v5 >= 0 )
      return 0LL;
    v7 = 2248LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
