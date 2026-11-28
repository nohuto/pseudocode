/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801DFA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801E1680 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801E175C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(CContactManagerBroker *this, unsigned __int8 *a2)
{
  unsigned int ItsCurrentWindowAsHost; // ebx
  __int64 v4; // rdx
  int ContactCardExperience; // eax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v11; // [rsp+38h] [rbp+10h] BYREF
  HWND v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    ItsCurrentWindowAsHost = -2147024809;
    v4 = 51LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)ItsCurrentWindowAsHost);
    return ItsCurrentWindowAsHost;
  }
  v12 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(0LL, &v12);
  if ( (ItsCurrentWindowAsHost & 0x80000000) != 0 )
  {
    v4 = 55LL;
    goto LABEL_3;
  }
  v11 = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v12, &v11);
  ItsCurrentWindowAsHost = ContactCardExperience;
  if ( ContactCardExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
LABEL_11:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v11);
    return ItsCurrentWindowAsHost;
  }
  v7 = v11;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, unsigned __int8 *))(*(_QWORD *)v11 + 48LL))(
         v11,
         a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v8);
    ItsCurrentWindowAsHost = v9;
    goto LABEL_11;
  }
  if ( v7 )
    (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v7 + 16LL))(v7);
  return 0LL;
}
