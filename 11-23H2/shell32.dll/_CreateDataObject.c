/*
 * XREFs of ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_PruneExts@CCDBurn@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     SHGetUIObjectOf
 */

__int64 __fastcall _CreateDataObject(struct IDataObject **a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetKnownFolderIDList(&FOLDERID_CDBurning, 0, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHGetUIObjectOf(ppidl, v2, &GUID_0000010e_0000_0000_c000_000000000046, a1);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
