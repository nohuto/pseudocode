/*
 * XREFs of PopQueryBootSessionStandbyActivationInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall
 *     PpmQueryPlatformStateResidency
 */

__int64 __fastcall PopQueryBootSessionStandbyActivationInfo(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_140C6B028 )
  {
    qword_140C6B028(a1 + 24, a1 + 16, a1);
    *(_QWORD *)(a1 + 8) = PpmQueryPlatformStateResidency(dword_140CF7E40);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v1;
}
