/*
 * XREFs of __
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     GetFolderType
 * Callees:
 *     IsEqualGUID
 */

bool __fastcall _(_QWORD *a1, _QWORD *a2)
{
  return IsEqualGUID(a1, a2);
}
