/*
 * XREFs of _RtlpMuiRegLoadInstalled
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegCreateLanguages
 *     RtlpMuiRegCreateStringPool
 *     RtlpMuiRegFreeRegistryInfo
 *     ZwQueryInstallUILanguage
 */

NTSTATUS __fastcall RtlpMuiRegLoadInstalled(__int64 a1)
{
  int InstallUILanguage; // edi
  _QWORD *Languages; // rax
  _QWORD *StringPool; // rax
  NTSTATUS result; // eax

  InstallUILanguage = 0;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsUILanguageComitted )
  {
    InstallUILanguage = ZwQueryInstallUILanguage((LANGID *)(a1 + 4));
    if ( InstallUILanguage < 0 || ((*(_WORD *)(a1 + 4) - 4096) & 0xFBFF) == 0 )
    {
      goto LABEL_10;
    }
    RtlpLoadInstallLanguageFallback(a1, (_WORD *)(a1 + 6), (_WORD *)(a1 + 8));
  }
  RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
  Languages = RtlpMuiRegCreateLanguages();
  *(_QWORD *)(a1 + 24) = Languages;
  if ( !Languages )
  {
    InstallUILanguage = -1073741801;
LABEL_10:
    RtlpMuiRegFreeRegistryInfo(a1, 0x3FFu);
    return InstallUILanguage;
  }
  *(_DWORD *)a1 |= 1u;
  StringPool = RtlpMuiRegCreateStringPool(-1, -1);
  *(_QWORD *)(a1 + 32) = StringPool;
  if ( !StringPool )
  {
    goto LABEL_10;
  }
  *(_DWORD *)a1 |= 2u;
  InstallUILanguage = RtlpMuiRegLoadInstalledFromKey((_QWORD *)a1);
  if ( InstallUILanguage < 0 )
  {
    goto LABEL_10;
  }
  result = RtlpMuiRegValidateInstalled(a1);
  InstallUILanguage = result;
  if ( result < 0 )
  {
    goto LABEL_10;
  }
  return result;
}
