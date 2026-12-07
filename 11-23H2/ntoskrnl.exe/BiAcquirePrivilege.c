/*
 * XREFs of BiAcquirePrivilege
 * Callers:
 *     BiAddBootEntry
 *     BiDeleteBootEntry
 *     BiDeleteEfiVariable
 *     BiEnumerateBootEntries
 *     BiLoadHive
 *     BiModifyBootEntry
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiSetBootEntryOrder
 *     BiSetBootOptions
 *     BiTranslateFilePath
 *     BiUnloadHiveByName
 *     SiGetEspFromFirmware
 * Callees:
 *     BiAdjustPrivilege
 *     RtlImpersonateSelfEx
 *     ZwSetInformationThread
 */

NTSTATUS __fastcall BiAcquirePrivilege(unsigned int a1, __int64 a2)
{
  char v4; // bl
  NTSTATUS result; // eax
  int v6; // edi
  __int64 ThreadInformation; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(ThreadInformation) = 0;
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    result = RtlImpersonateSelfEx(SecurityImpersonation, 0, 0LL);
    if ( result < 0 )
    {
      return result;
    }
  }
  v6 = BiAdjustPrivilege(a1, 1, (bool *)&ThreadInformation);
  if ( v6 < 0 )
  {
    if ( !v4 )
    {
      ThreadInformation = 0LL;
      ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
  }
  else
  {
    *(_BYTE *)(a2 + 4) = ThreadInformation;
    *(_BYTE *)(a2 + 5) = v4;
    *(_DWORD *)a2 = a1;
  }
  return v6;
}
