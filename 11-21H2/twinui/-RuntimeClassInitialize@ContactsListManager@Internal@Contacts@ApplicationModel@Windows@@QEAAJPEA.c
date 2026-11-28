/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x18042B1CC
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801C83D4 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@PEBGPEAPEAU6@@Z @ 0x18042B5A8 (-_CreateProviderAppRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@A.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x18042B6E8 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        HKEY *this,
        HSTRING a2,
        __int64 a3)
{
  HKEY *v5; // rdi
  signed int ProviderAppRegistryKey; // ebx
  __int64 v7; // r8
  const WCHAR *StringRawBuffer; // rax
  HKEY *phkResult; // rsi
  LSTATUS v10; // eax
  const unsigned __int16 *v11; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v12; // rcx
  _BYTE v14[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = this + 4;
  ProviderAppRegistryKey = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
                             (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)this,
                             this + 4);
  if ( ProviderAppRegistryKey >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    phkResult = this + 5;
    v10 = RegOpenKeyExW(*v5, StringRawBuffer, 0, 0xF003Fu, phkResult);
    ProviderAppRegistryKey = v10;
    if ( v10 > 0 )
      ProviderAppRegistryKey = (unsigned __int16)v10 | 0x80070000;
    if ( ProviderAppRegistryKey == -2147024894 )
    {
      v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      ProviderAppRegistryKey = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_CreateProviderAppRegistryKey(
                                 v12,
                                 *v5,
                                 v11,
                                 phkResult);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Initialize_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)ProviderAppRegistryKey;
}
