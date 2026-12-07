/*
 * XREFs of PiPnpRtlFreeInstallerClassChangeInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInstallerClassChangeInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 */

void __fastcall PiPnpRtlFreeInstallerClassChangeInfo(char **P)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rax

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
      PiDmRemoveCacheReferenceForObject(*((_DWORD *)v4 + 7), *((_WORD **)v4 + 2));
      PiDmObjectRelease(P[2]);
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
