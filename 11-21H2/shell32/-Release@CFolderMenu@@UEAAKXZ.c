/*
 * XREFs of ?Release@CFolderMenu@@UEAAKXZ @ 0x18043B200
 * Callers:
 *     ?Release@CFolderMenu@@WBA@EAAKXZ @ 0x180142AA0 (-Release@CFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WBI@EAAKXZ @ 0x180142AC0 (-Release@CFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCA@EAAKXZ @ 0x180142AE0 (-Release@CFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCI@EAAKXZ @ 0x180142B00 (-Release@CFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WDA@EAAKXZ @ 0x180142B20 (-Release@CFolderMenu@@WDA@EAAKXZ.c)
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18043A86C (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CEnumExplorerCommandOnMenu_CreateInstance @ 0x18043CD00 (CEnumExplorerCommandOnMenu_CreateInstance.c)
 * Callees:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18043A830 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderMenu::Release(CFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CFolderMenu::`vector deleting destructor'(this, 1);
  return v1;
}
