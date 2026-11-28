/*
 * XREFs of ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ @ 0x180144DDC
 * Callers:
 *     ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4 (-DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180080840 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall ContentDeliveryManager::AccountTokens::IsMicrosoftInternalUser(
        ContentDeliveryManager::AccountTokens *this)
{
  void *v1; // rbx
  LSTATUS ValueW; // eax
  int v3; // edi
  void *pvData; // rsi
  unsigned __int32 v5; // eax
  CreativeFramework::Policy *v6; // rcx
  bool IsAnyMicrosoftDomainAccount; // di
  unsigned __int32 v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T cb; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0LL;
  LODWORD(cb) = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"IdentityProvider",
             2u,
             0LL,
             0LL,
             (LPDWORD)&cb);
  v3 = ValueW;
  if ( ValueW > 0 )
    v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( v3 < 0 )
  {
    if ( v3 == -2147024894 )
      v3 = 0;
  }
  else
  {
    pvData = CoTaskMemAlloc((unsigned int)cb);
    v5 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           L"IdentityProvider",
           2u,
           0LL,
           pvData,
           (LPDWORD)&cb);
    if ( v5 )
    {
      v3 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xB9,
             (int)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
             (const char *)v5,
             (unsigned int)"RegKey: %ws %ws",
             (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"IdentityProvider");
      if ( pvData )
        CoTaskMemFree(pvData);
    }
    else
    {
      v1 = pvData;
    }
  }
  v6 = retaddr;
  if ( v3 >= 0 )
  {
    if ( v1 && CompareStringOrdinal((LPCWCH)v1, -1, L"{ED4515F3-DA33-4717-9228-3D8668614BE6}", -1, 1) == 2 )
    {
      IsAnyMicrosoftDomainAccount = 0;
LABEL_22:
      CoTaskMemFree(v1);
      return IsAnyMicrosoftDomainAccount;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerAccountTokenProvider.h",
      (const char *)(unsigned int)v3);
  }
  IsAnyMicrosoftDomainAccount = CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v6);
  if ( !IsAnyMicrosoftDomainAccount )
  {
    v8 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           L"IdentityProvider",
           1u,
           L"{ED4515F3-DA33-4717-9228-3D8668614BE6}",
           0x4Eu);
    if ( v8 )
      v9 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xCB,
             (int)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
             (const char *)v8,
             (unsigned int)"RegKey: %ws %ws",
             (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
             L"IdentityProvider");
    else
      v9 = 0;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21B,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerAccountTokenProvider.h",
        (const char *)(unsigned int)v9);
  }
  if ( v1 )
    goto LABEL_22;
  return IsAnyMicrosoftDomainAccount;
}
