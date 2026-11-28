/*
 * XREFs of DeleteSecurityDescriptor @ 0x14003FE30
 * Callers:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003EF0C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14003F050 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14003F194 (SetUserDesktopSecurity.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14003F3E8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003F510 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(LPVOID lpMem)
{
  PACL v2; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax
  BOOLEAN DaclPresent; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+38h] [rbp+10h] BYREF
  PACL Dacl; // [rsp+40h] [rbp+18h] BYREF

  if ( RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
    }
  }
  else if ( DaclPresent )
  {
    v2 = Dacl;
    if ( Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
      Dacl = 0LL;
    }
  }
  v4 = GetProcessHeap();
  HeapFree(v4, 0, lpMem);
  return 1LL;
}
