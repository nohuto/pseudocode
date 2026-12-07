/*
 * XREFs of ?IsClientInfoValid@@YAEPEAU_CLIENT_INFO@@@Z
 * Callers:
 *     FxLibraryCommonRegisterClient
 *     FxLibraryIsV35DriverAllowed
 * Callees:
 *     <none>
 */

bool __fastcall IsClientInfoValid(_CLIENT_INFO *ClientInfo)
{
  _UNICODE_STRING *RegistryPath; // rax

  return ClientInfo
      && ClientInfo->Size == 24
      && ClientInfo->DriverObject
      && (RegistryPath = ClientInfo->RegistryPath) != 0LL
      && RegistryPath->Length
      && RegistryPath->Buffer != 0LL;
}
