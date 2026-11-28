/*
 * XREFs of ??$_Construct_in_place@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x180180728
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180180520 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(a1, a2);
}
