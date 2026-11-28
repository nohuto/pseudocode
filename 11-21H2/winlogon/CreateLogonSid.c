/*
 * XREFs of CreateLogonSid @ 0x14000A75C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

PSID CreateLogonSid()
{
  NTSTATUS v0; // eax
  LUID LocallyUniqueId; // [rsp+60h] [rbp-28h] BYREF
  PSID Sid; // [rsp+68h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-18h] BYREF

  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v0 = NtAllocateLocallyUniqueId(&LocallyUniqueId);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    RtlAllocateAndInitializeSid(
      &IdentifierAuthority,
      3u,
      5u,
      LocallyUniqueId.HighPart,
      LocallyUniqueId.LowPart,
      0,
      0,
      0,
      0,
      0,
      &Sid);
  }
  return Sid;
}
