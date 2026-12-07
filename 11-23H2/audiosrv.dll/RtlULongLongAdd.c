/*
 * XREFs of RtlULongLongAdd
 * Callers:
 *     ??0AtmosCheck@@QEAA@XZ
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_N@Z
 * Callees:
 *     <none>
 */

NTSTATUS RtlULongLongAdd(ULONGLONG ullAugend, ULONGLONG ullAddend, ULONGLONG *pullResult)
{
  ULONGLONG v3; // rdx

  v3 = ullAugend + ullAddend;
  if ( v3 < ullAugend )
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
  else
  {
    *pullResult = v3;
    return 0;
  }
}
