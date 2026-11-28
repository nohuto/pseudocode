/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801B2C7A
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x180370270 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801B214E (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A4780 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x180369774 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  unsigned int DWORD; // ebp
  __int16 v11; // si
  _DWORD *v12; // rax
  void *v13; // rdi
  struct ISecurityZoneChecker **v15; // [rsp+28h] [rbp-80h]

  v5 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0);
  if ( DWORD )
  {
    if ( a4 && *a4 && (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4) )
      return 0;
    if ( !a2 )
      return v5;
    if ( (unsigned int)CheckSecurityZoneUrl(a4, DWORD, 0x210Eu, 0LL, a3, v15) )
      return 0;
    v11 = GetUntrustedDragDropClipboardFormat();
    v12 = GlobalAlloc(0x40u, 4uLL);
    v13 = v12;
    v5 = 1;
    if ( v12 )
    {
      *v12 = 0;
      if ( (int)DataObj_SetGlobalWithIndex(a1, v11, v12) < 0 )
        GlobalFree(v13);
    }
  }
  return v5;
}
