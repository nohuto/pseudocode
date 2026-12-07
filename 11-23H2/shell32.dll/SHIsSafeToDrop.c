/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 * Callees:
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 *     __security_check_cookie
 *     PathIsEqualOrSubFolderOfKnownFolders
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // ebp
  __int16 v11; // si
  _DWORD *v12; // rax
  void *v13; // rdi
  _QWORD v15[7]; // [rsp+30h] [rbp-78h] BYREF

  v5 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0);
  if ( DWORD )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v15[0] = &FOLDERID_StartMenu;
        v15[1] = &FOLDERID_CommonStartMenu;
        v15[2] = &FOLDERID_Programs;
        v15[3] = &FOLDERID_CommonPrograms;
        v15[4] = &FOLDERID_Startup;
        v15[5] = &FOLDERID_CommonStartup;
        v15[6] = &FOLDERID_ApplicationShortcuts;
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4, 0LL, (__int64)v15, 7u) )
        {
          return 0;
        }
      }
    }
    if ( !a2 )
    {
      return v5;
    }
    if ( (unsigned int)CheckSecurityZoneUrl(a4, DWORD, 0x210Eu, 0LL, a3) )
    {
      return 0;
    }
    v11 = GetUntrustedDragDropClipboardFormat();
    v12 = GlobalAlloc(0x40u, 4uLL);
    v13 = v12;
    v5 = 1;
    if ( v12 )
    {
      *v12 = 0;
      if ( (int)DataObj_SetGlobalWithIndex(a1, v11, v12) < 0 )
      {
        GlobalFree(v13);
      }
    }
  }
  return v5;
}
