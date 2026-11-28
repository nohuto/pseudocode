/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z @ 0x1801D406A
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801D47F0 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5)
{
  const char *v6; // r9
  __int16 SidToCheck; // [rsp+20h] [rbp-28h] BYREF
  int SidToCheck_2; // [rsp+22h] [rbp-26h]
  __int16 SidToCheck_6; // [rsp+26h] [rbp-22h]
  int SidToCheck_8; // [rsp+28h] [rbp-20h]
  int SidToCheck_12; // [rsp+2Ch] [rbp-1Ch]
  BOOL IsMember; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0;
  SidToCheck_2 = *a3;
  SidToCheck_6 = *((_WORD *)a3 + 2);
  SidToCheck_8 = *a4;
  SidToCheck = 513;
  SidToCheck_12 = *a5;
  if ( !CheckTokenMembership(0LL, &SidToCheck, &IsMember) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x20A,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v6);
  *a1 = IsMember;
  return 0LL;
}
