/*
 * XREFs of SecureDump_GetSecureDumpSettings
 * Callers:
 *     IoCaptureLiveDump
 *     IopInitializeCrashDump
 *     IoProvisionCrashDumpKey
 *     KeCapturePersistentThreadState
 * Callees:
 *     <none>
 */

__int64 __fastcall SecureDump_GetSecureDumpSettings(__int64 a1)
{
  int v1; // eax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( SecureDmpEncryptionContext == 2 )
  {
    *(_BYTE *)a1 = byte_140C64D94;
    *(_DWORD *)(a1 + 4) = pbInput;
    *(_BYTE *)(a1 + 1) = dword_140C64DD8 == 1;
    v1 = dword_140C64DE0;
  }
  else
  {
    v1 = 0;
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = v1;
  return 0LL;
}
