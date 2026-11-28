/*
 * XREFs of DeleteSecurityDescriptor @ 0x14001EB80
 * Callers:
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14001DF30 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     SetUserDesktopSecurity @ 0x14001FD90 (SetUserDesktopSecurity.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001FFE4 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140034E94 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140038070 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

__int64 __fastcall DeleteSecurityDescriptor(LPVOID lpMem)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v3; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v5; // rax
  BOOLEAN DaclPresent; // [rsp+30h] [rbp+8h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+38h] [rbp+10h] BYREF
  PACL Dacl; // [rsp+40h] [rbp+18h] BYREF

  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(lpMem, &DaclPresent, &Dacl, &DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        (unsigned int)DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent )
  {
    v3 = Dacl;
    if ( Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
      Dacl = 0LL;
    }
  }
  v5 = GetProcessHeap();
  HeapFree(v5, 0, lpMem);
  return 1LL;
}
