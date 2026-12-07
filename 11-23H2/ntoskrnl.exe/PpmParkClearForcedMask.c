/*
 * XREFs of PpmParkClearForcedMask
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckApplyParkConstraints
 *     PpmParkApplyPolicy
 *     PpmParkParkingAvailable
 *     PpmReleaseLock
 */

__int64 __fastcall PpmParkClearForcedMask(__int16 *a1)
{
  __int16 v2; // dx
  unsigned int v3; // ebx
  unsigned int v5; // r10d
  char v6; // r9
  unsigned __int16 i; // r8
  __int64 v8; // rcx
  char v9; // al

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v2 = *a1;
  if ( (unsigned __int16)*a1 < 0x20u )
  {
    v5 = PpmParkNumNodes;
    v3 = 0;
    v6 = 0;
    for ( i = 0; i < v5; ++i )
    {
      v8 = PpmParkNodes + 192LL * i;
      if ( *(_WORD *)(v8 + 4) == v2 )
      {
        v9 = *(_BYTE *)(v8 + 120);
        if ( (v9 & 1) != 0 )
        {
          v6 = 1;
          *(_BYTE *)(v8 + 120) = v9 & 0xFE;
          v2 = *a1;
        }
      }
    }
    if ( v6 )
    {
      PpmParkApplyPolicy();
      PpmParkParkingAvailable();
      PpmCheckApplyParkConstraints();
      return v3;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v3;
}
