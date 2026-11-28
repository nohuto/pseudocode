/*
 * XREFs of FlIfDeleteCompartment @ 0x1C01BF520
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C008BA08 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01C02F0 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *v1; // rax
  unsigned int v2; // ebx

  if ( a1 < 2 )
    return 3221225485LL;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v1 = (PVOID *)qword_1C021CE88;
  if ( qword_1C021CE88 == &qword_1C021CE88 )
  {
LABEL_7:
    v2 = NsiSetAllParameters(1LL, 3LL, &NPI_MS_NDIS_MODULEID);
  }
  else
  {
    while ( *((_DWORD *)v1 + 11) != a1 || !v1[73] && !v1[72] )
    {
      v1 = (PVOID *)*v1;
      if ( v1 == &qword_1C021CE88 )
        goto LABEL_7;
    }
    v2 = -1073740024;
  }
  ExReleaseResourceLite(&Resource);
  return v2;
}
