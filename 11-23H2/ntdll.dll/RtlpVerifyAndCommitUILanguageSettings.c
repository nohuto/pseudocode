/*
 * XREFs of RtlpVerifyAndCommitUILanguageSettings
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtFlushInstallUILanguage
 *     NtQueryInstallUILanguage
 *     RtlAdjustPrivilege
 *     RtlLCIDToCultureName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlUpdateProcessRegistryInfo
 *     ZwGetMUIRegistryInfo
 *     ZwShutdownSystem
 */

__int64 __fastcall RtlpVerifyAndCommitUILanguageSettings(char a1)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rbx
  __int16 v4; // ax
  BOOLEAN WasEnabled[4]; // [rsp+28h] [rbp-E0h] BYREF
  LANGID InstallUILanguageId; // [rsp+2Ch] [rbp-DCh] BYREF
  _UNICODE_STRING String; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v10[688]; // [rsp+48h] [rbp-C0h] BYREF

  InstallUILanguageId = 0;
  memset_thunk_772440563353939046(v10, 0, 0x2B0uLL);
  v2 = NtQueryInstallUILanguage(&InstallUILanguageId);
  if ( v2 >= 0 )
  {
    String.Buffer = (wchar_t *)v10;
    *(_DWORD *)&String.Length = 11141120;
    if ( RtlLCIDToCultureName(InstallUILanguageId, &String)
      && (int)RtlpCreateProcessRegistryInfo(&v9) >= 0
      && (v3 = v9) != 0
      && (*(_WORD *)WasEnabled = -1, String.Buffer)
      && (int)RtlpMuiRegGetInstalledLanguageIndexByName(v9, String.Buffer, 0, WasEnabled) >= 0
      && (v4 = *(_WORD *)(28LL * *(__int16 *)WasEnabled + *(_QWORD *)(*(_QWORD *)(v3 + 24) + 16LL)), v4 >= 0)
      && (v4 & 7) != 4 )
    {
      v2 = NtFlushInstallUILanguage(InstallUILanguageId, 1u);
      if ( v2 >= 0 )
      {
        ZwGetMUIRegistryInfo(0xAu, 0LL, 0LL);
        RtlUpdateProcessRegistryInfo();
      }
    }
    else
    {
      v2 = STATUS_INVALID_PARAMETER;
    }
  }
  if ( a1 && v2 )
  {
    if ( RtlAdjustPrivilege(0x13u, 1u, 1u, WasEnabled) == STATUS_NO_TOKEN )
    {
      RtlAdjustPrivilege(0x13u, 1u, 0, WasEnabled);
    }
    v2 = ZwShutdownSystem(ShutdownPowerOff);
    if ( v2 < 0 )
    {
      return (unsigned int)-1073741616;
    }
  }
  return (unsigned int)v2;
}
