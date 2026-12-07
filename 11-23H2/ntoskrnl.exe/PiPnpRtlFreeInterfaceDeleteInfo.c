/*
 * XREFs of PiPnpRtlFreeInterfaceDeleteInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInterfaceDeleteInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 */

void __fastcall PiPnpRtlFreeInterfaceDeleteInfo(char **P)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  if ( P )
  {
    v2 = *P;
    if ( v2 )
    {
      PiDmObjectRelease(v2);
    }
    v3 = P[1];
    if ( v3 )
    {
      PiDmObjectRelease(v3);
    }
    v4 = P[2];
    if ( v4 )
    {
      PiDmObjectRelease(v4);
    }
    v5 = P[3];
    if ( v5 )
    {
      PiDmObjectRelease(v5);
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
