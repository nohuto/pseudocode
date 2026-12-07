/*
 * XREFs of SeTokenFromAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     SepTokenFromAccessInformation
 */

NTSTATUS SeTokenFromAccessInformation(
        PTOKEN_ACCESS_INFORMATION AccessInformation,
        PACCESS_TOKEN Token,
        ULONG Length,
        PULONG RequiredLength)
{
  if ( Length < 0x498 )
  {
    *RequiredLength = 1176;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    SepTokenFromAccessInformation((__int64)AccessInformation, (__int64)Token);
    return 0;
  }
}
