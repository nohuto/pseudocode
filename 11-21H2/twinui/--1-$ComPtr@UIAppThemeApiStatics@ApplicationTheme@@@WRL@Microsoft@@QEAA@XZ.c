/*
 * XREFs of ??1?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ @ 0x1801185FC
 * Callers:
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180013110 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x18007EAE4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     __lambda_cef1c7e9e61cc5460e315c9307145843_::operator()_::_1_::dtor$1 @ 0x1800B844F (__lambda_cef1c7e9e61cc5460e315c9307145843_--operator()_--_1_--dtor$1.c)
 *     __lambda_e6a875c0c449f2355aac32e635eb7935_::operator()_::_1_::dtor$1 @ 0x1800B8576 (__lambda_e6a875c0c449f2355aac32e635eb7935_--operator()_--_1_--dtor$1.c)
 *     __lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator()_::_1_::dtor$1 @ 0x1800B874D (__lambda_f19e2441e51cb376a25ff8b54f66cb1e_--operator()_--_1_--dtor$1.c)
 *     _NotesManager::_UnregisterForApplicationStateChanges_::_1_::dtor$0 @ 0x1800DBDD9 (_NotesManager--_UnregisterForApplicationStateChanges_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber_::_1_::dtor$0 @ 0x1800DC592 (__anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber_::_1_::dtor$1 @ 0x1800DC5A4 (__anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber_::_1_::dtor$3 @ 0x1800DC5C8 (__anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber_::_1_::dtor$4 @ 0x1800DC5DA (__anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber_--_1_--dtor$4.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$1 @ 0x1802CC29A (__anonymous_namespace_--GetApplicationState_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBackgroundWindowColorInfo_::_1_::dtor$0 @ 0x1802CC41B (__anonymous_namespace_--GetBackgroundWindowColorInfo_--_1_--dtor$0.c)
 *     __anonymous_namespace_::TerminateStickyApplication_::_1_::dtor$0 @ 0x1802E1726 (__anonymous_namespace_--TerminateStickyApplication_--_1_--dtor$0.c)
 *     _NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor$2 @ 0x1802E6023 (_NotesManager--_HandlePenWorkspaceThumbnailBufferChange_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(a1);
}
