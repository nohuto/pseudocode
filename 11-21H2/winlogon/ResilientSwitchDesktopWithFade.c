/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x14003B1E4
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400346CC (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  DWORD v6; // esi
  unsigned int v10; // r15d
  DWORD LastError; // ebx
  DWORD dwMilliseconds; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v6 = 0;
  while ( 1 )
  {
    dwMilliseconds = v6;
    v10 = v4;
    if ( a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop) )
      break;
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids,
        LastError,
        a3);
    }
    if ( v4 >= 0xA && !a2 )
      return LastError;
    v6 += 100;
    if ( v4 >= 0xA )
      v6 = dwMilliseconds;
    Sleep(v6);
    ++v4;
    if ( v10 >= 0xA )
      v4 = v10;
  }
  return 0;
}
