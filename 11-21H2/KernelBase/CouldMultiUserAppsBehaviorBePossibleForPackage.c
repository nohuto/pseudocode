/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080B90
 * Callers:
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x180126E40 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(WCHAR *lpString1, _DWORD *a2)
{
  int v5; // edx
  unsigned int v6; // eax
  unsigned int v7[4]; // [rsp+20h] [rbp-118h] BYREF
  _DWORD v8[60]; // [rsp+30h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( !lpString1 || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
    *a2 = 0;
    return 0LL;
  }
  *a2 = 1;
  memset_0(v8, 0, sizeof(v8));
  v7[0] = 240;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         lpString1,
         v5,
         v7,
         v8);
  if ( !v6 )
    return 0LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x43,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v6);
}
