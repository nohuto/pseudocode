/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18026F018
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18026DC50 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180270570 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1802720B4 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v3; // rax
  unsigned int v5; // r9d
  const struct UserAssistImpl::CONTRACT_UAIID near *v6; // rcx
  int v7; // r10d
  int v8; // edx

  v3 = &UserAssistImpl::c_rgContractUAIID;
  v5 = -2147023728;
  *a2 = GUID_NULL;
  while ( v3 != (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&SystemSettings::NotificationsDataModel::ScoobeToggleSingleton::s_instance )
  {
    v6 = *v3;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v6 + a1 - (char *)*v3);
      v8 = *(unsigned __int16 *)v6 - v7;
      if ( v8 )
        break;
      v6 = (const struct UserAssistImpl::CONTRACT_UAIID near *)((char *)v6 + 2);
    }
    while ( v7 );
    if ( !v8 )
    {
      v5 = 0;
      *a2 = *(struct _GUID *)*((_QWORD *)v3 + 1);
      return v5;
    }
    v3 += 2;
  }
  return v5;
}
