/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18021C8B4
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18021B190 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18021DEF0 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18021FB0C (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v3; // rax
  unsigned int v5; // r8d
  void **v6; // rdx
  int v7; // r10d
  int v8; // ecx

  v3 = &UserAssistImpl::c_rgContractUAIID;
  v5 = -2147023728;
  *a2 = GUID_NULL;
  while ( v3 != (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&off_18037EC00 )
  {
    v6 = (void **)*v3;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v6 + a1 - (char *)*v3);
      v8 = *(unsigned __int16 *)v6 - v7;
      if ( v8 )
        break;
      v6 = (void **)((char *)v6 + 2);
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
