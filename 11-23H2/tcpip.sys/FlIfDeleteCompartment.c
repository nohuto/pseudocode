/*
 * XREFs of FlIfDeleteCompartment
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDisableIsolationConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+38h] [rbp-10h]
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  if ( a1 < 2 )
  {
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v1 = (PVOID *)qword_1C021DE88;
  if ( qword_1C021DE88 == &qword_1C021DE88 )
  {
LABEL_7:
    LODWORD(v5) = 0;
    LODWORD(v4) = 4;
    v2 = NsiSetAllParameters(1LL, 3LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, (__int64)&v6, v4, 0LL, v5);
  }
  else
  {
    while ( *((_DWORD *)v1 + 11) != v6 || !v1[73] && !v1[72] )
    {
      v1 = (PVOID *)*v1;
      if ( v1 == &qword_1C021DE88 )
      {
        goto LABEL_7;
      }
    }
    v2 = -1073740024;
  }
  ExReleaseResourceLite(&Resource);
  return v2;
}
