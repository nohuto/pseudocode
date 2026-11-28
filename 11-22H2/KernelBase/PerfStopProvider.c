/*
 * XREFs of PerfStopProvider @ 0x180074D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075B2C @ 0x180075B2C (sub_180075B2C.c)
 *     sub_180075CF8 @ 0x180075CF8 (sub_180075CF8.c)
 *     sub_18016CBBC @ 0x18016CBBC (sub_18016CBBC.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  sub_180075B2C();
  if ( ProviderHandle )
  {
    sub_180075CF8(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (byte_180382468 & 1) != 0 )
      sub_18016CBBC(v2, &unk_1803531D8, 87LL, &unk_1803531F8);
    return 87;
  }
}
