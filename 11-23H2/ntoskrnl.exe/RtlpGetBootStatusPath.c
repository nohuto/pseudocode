/*
 * XREFs of RtlpGetBootStatusPath
 * Callers:
 *     RtlLockBootStatusData
 * Callees:
 *     RtlIsStateSeparationEnabled
 *     RtlpGetBootStatusPathFromRegistry
 */

char __fastcall RtlpGetBootStatusPath(const wchar_t **a1, char *a2)
{
  int BootStatusPathFromRegistry; // eax
  char v5; // bl
  const wchar_t *v6; // rcx

  BootStatusPathFromRegistry = RtlpGetBootStatusPathFromRegistry(a1);
  v5 = 0;
  if ( BootStatusPathFromRegistry >= 0 )
  {
    v5 = 1;
  }
  else
  {
    LOBYTE(BootStatusPathFromRegistry) = RtlIsStateSeparationEnabled();
    v6 = L"\\OSDataRoot\\Windows\\bootstat.dat";
    if ( !(_BYTE)BootStatusPathFromRegistry )
    {
      v6 = L"\\SystemRoot\\bootstat.dat";
    }
    *a1 = v6;
  }
  *a2 = v5;
  return BootStatusPathFromRegistry;
}
